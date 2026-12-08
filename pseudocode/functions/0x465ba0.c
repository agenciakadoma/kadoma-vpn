// rea decompile_all
// name: FUN_00465ba0
// address: 0x465ba0
// body: available
// range: 0x465ba0-0x465d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00465ba0(undefined4 *param_1,QString *param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  QChar *pQVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  QCharRef *this;
  int iVar9;
  undefined4 *puVar10;
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  QString local_30 [4];
  undefined4 *local_2c;
  undefined4 local_28;
  QString *local_24;
  int local_20;
  int local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059e55e;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  local_2c = param_1;
  local_24 = param_2;
  if (param_3 == (int *)0x0) {
    *param_1 = shared_null_exref;
    return param_1;
  }
  ExceptionList = &local_10;
  *param_3 = 0;
  local_18 = shared_null_exref;
  local_8 = 0;
  local_14 = uVar3;
  pQVar4 = QString::constData(param_2);
  local_20 = 0;
  uVar5 = ubrk_open_74(0,0,pQVar4,*(undefined4 *)(*(int *)param_2 + 4),&local_20,uVar3);
  puVar10 = local_2c;
  local_28 = uVar5;
  if (local_20 < 1) {
    iVar7 = ubrk_first_74(uVar5);
    iVar8 = ubrk_next_74(uVar5);
    while (iVar8 != -1) {
      iVar9 = iVar8 - iVar7;
      QString::mid(local_24,(int)&local_1c,iVar7);
      local_8._0_1_ = 2;
      pQVar4 = QString::constData((QString *)&local_1c);
      cVar1 = FUN_004660b0(pQVar4,*(undefined4 *)(local_1c + 4),iVar9);
      if (cVar1 == '\0') {
        iVar7 = 0;
        if (0 < *(int *)(local_1c + 4)) {
          do {
            this = (QCharRef *)QString::operator[]((QString *)&local_1c,(int)local_40);
            bVar2 = QCharRef::isSpace(this);
            if (!bVar2) {
              *param_3 = *param_3 + 1;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(local_1c + 4));
        }
      }
      else {
        local_38 = iVar7;
        local_34 = iVar8;
        QString::QString(local_30,(QString *)&local_1c);
        local_8._0_1_ = 3;
        FUN_00465940(&local_38);
        QString::~QString(local_30);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString((QString *)&local_1c);
      iVar9 = ubrk_next_74(local_28);
      iVar7 = iVar8;
      iVar8 = iVar9;
    }
    ubrk_close_74(local_28);
    puVar10 = local_2c;
    *local_2c = local_18;
    local_18 = shared_null_exref;
    local_8 = 4;
    piVar6 = (int *)FUN_00433ea0(shared_null_exref);
  }
  else {
    *local_2c = local_18;
    local_18 = shared_null_exref;
    local_8 = 1;
    piVar6 = (int *)FUN_00433ea0(shared_null_exref);
  }
  if (*piVar6 != 0) {
    if (*piVar6 == -1) {
      ExceptionList = local_10;
      return puVar10;
    }
    piVar6 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 != 1) {
      ExceptionList = local_10;
      return puVar10;
    }
  }
  FUN_0045d740(local_18);
  ExceptionList = local_10;
  return puVar10;
}


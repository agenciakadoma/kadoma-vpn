// rea decompile_all
// name: FUN_00453a50
// address: 0x453a50
// body: available
// range: 0x453a50-0x453c94 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00453ae2) */
/* WARNING: Removing unreachable block (ram,0x00453aec) */

QString * FUN_00453a50(QString *param_1,undefined4 param_2)

{
  QString *pQVar1;
  QString *pQVar2;
  undefined4 *puVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  uint *puVar7;
  QChar aQStack_3e [2];
  QString local_2c [8];
  QString *local_24;
  QString *local_20;
  QString local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b90e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_20 = param_1;
  local_24 = param_1;
  local_18 = (undefined4 *)0x0;
  piVar4 = (int *)FUN_00467850(&local_20,param_2);
  pQVar2 = local_20;
  local_18 = (undefined4 *)0x0;
  LOCK();
  if ((undefined4 *)*piVar4 == (undefined4 *)0x0) {
    *piVar4 = 0;
  }
  else {
    local_18 = (undefined4 *)*piVar4;
  }
  UNLOCK();
  if ((local_18 == (undefined4 *)0x0) || (local_18 == (undefined4 *)0x8)) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  local_8 = 0;
  LOCK();
  local_20 = (QString *)0x0;
  UNLOCK();
  if (pQVar2 != (QString *)0x0) {
    LOCK();
    pQVar1 = pQVar2 + 4;
    iVar6 = *(int *)pQVar1;
    *(int *)pQVar1 = *(int *)pQVar1 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      DVar5 = GetLastError();
      (*(code *)**(undefined4 **)pQVar2)();
      SetLastError(DVar5);
    }
  }
  LOCK();
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_18 != (undefined4 *)0x0) {
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar6 = FUN_0056c1b0();
    if (iVar6 != 0) {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      FUN_0057f990();
      puVar7 = (uint *)FUN_00451820();
      if (*puVar7 < 0x2c) {
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_0057f990();
        piVar4 = (int *)FUN_00451820();
        if (*piVar4 != 0) {
          FUN_004b1e50();
          LOCK();
          if (local_18 == (undefined4 *)0x0) {
            local_18 = (undefined4 *)0x0;
          }
          UNLOCK();
          iVar6 = FUN_0056bc90();
          local_20 = (QString *)CONCAT31(local_20._1_3_,0x20);
          local_8 = CONCAT31(local_8._1_3_,2);
          QChar::QChar(aQStack_3e + -6,local_20);
          pQVar2 = local_24;
          QString::arg(local_1c,local_24,iVar6 + 4,0);
          QString::~QString(local_2c);
          QString::~QString(local_1c);
          FUN_0043bd10();
          ExceptionList = local_10;
          return pQVar2;
        }
      }
    }
  }
  QString::QString(local_24);
  puVar3 = local_18;
  LOCK();
  local_18 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = puVar3 + 1;
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar3)();
      SetLastError(DVar5);
    }
  }
  ExceptionList = local_10;
  return local_24;
}


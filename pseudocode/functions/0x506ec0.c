// rea decompile_all
// name: FUN_00506ec0
// address: 0x506ec0
// body: available
// range: 0x506ec0-0x507001 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_00506ec0(char param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  QRegion *pQVar5;
  QWidget *in_ECX;
  QWidget *pQVar6;
  QRegion local_2c [4];
  QRegion local_28 [4];
  QPoint local_24 [8];
  QPoint local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b33e7;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_14 = uVar2;
  if (param_1 == '\0') {
    QCursor::pos();
    QWidget::mapFromGlobal(in_ECX,local_24);
    pQVar5 = (QRegion *)QWidget::visibleRegion(in_ECX);
    local_8 = 1;
    bVar1 = QRegion::contains(pQVar5,local_24);
    pQVar5 = local_2c;
LAB_00506fda:
    QRegion::~QRegion(pQVar5);
  }
  else {
    if (*(int *)(in_ECX + 0x78) != 0) {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4,uVar2);
      if ((*piVar3 != 0) && (*(int *)(in_ECX + 0x7c) != 0)) {
        if (*(int *)(in_ECX + 0x78) == 0) {
LAB_00506f3c:
          pQVar6 = (QWidget *)0x0;
        }
        else {
          piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4,uVar2);
          if (*piVar3 == 0) goto LAB_00506f3c;
          pQVar6 = *(QWidget **)(in_ECX + 0x7c);
        }
        uVar4 = QCursor::pos();
        QWidget::mapFromGlobal(pQVar6,local_1c);
        if (*(int *)(in_ECX + 0x78) == 0) {
LAB_00506f76:
          pQVar6 = (QWidget *)0x0;
        }
        else {
          piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4,uVar4);
          if (*piVar3 == 0) goto LAB_00506f76;
          pQVar6 = *(QWidget **)(in_ECX + 0x7c);
        }
        pQVar5 = (QRegion *)QWidget::visibleRegion(pQVar6);
        local_8 = 0;
        bVar1 = QRegion::contains(pQVar5,local_1c);
        pQVar5 = local_28;
        goto LAB_00506fda;
      }
    }
    bVar1 = false;
  }
  ExceptionList = local_10;
  return bVar1;
}


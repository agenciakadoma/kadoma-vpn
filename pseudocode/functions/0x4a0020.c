// rea decompile_all
// name: FUN_004a0020
// address: 0x4a0020
// body: available
// range: 0x4a0020-0x4a01f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a0020(void *param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  QAction *pQVar5;
  undefined4 *puVar6;
  int *piVar7;
  void **in_ECX;
  code *pcVar8;
  code *local_20;
  code *local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a6256;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = uVar4;
  if ((((in_ECX[0x1e] != (QWidget *)0x0) && (in_ECX[0x1f] != (void *)0x0)) &&
      (in_ECX[0x1a] != (QAction *)0x0)) && (param_1 == in_ECX[0x21])) {
    QWidget::removeAction(in_ECX[0x1e],in_ECX[0x1a]);
    local_20 = (code *)0x0;
    FUN_0049f7e0(&local_20);
    local_18 = (code *)0x0;
    FUN_0049fa00(&local_18);
    pcVar2 = local_18;
    for (pcVar8 = local_20; pcVar8 != pcVar2; pcVar8 = pcVar8 + 4) {
      pQVar5 = (QAction *)FUN_0049c160(in_ECX[0x1e],0);
      if (pQVar5 == (QAction *)0x0) goto LAB_004a0199;
      local_18 = FUN_0049ff70;
      local_1c = triggered_exref;
      puVar6 = (undefined4 *)FUN_0059547c(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *puVar6 = 1;
        puVar6[1] = FUN_0049fc60;
        puVar6[2] = local_18;
      }
      QObject::connectImpl
                ((QObject *)&local_20,(void **)pQVar5,(QObject *)&local_1c,in_ECX,
                 (QSlotObjectBase *)&local_18,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_20 == (code *)0x0) {
LAB_004a0150:
        local_18 = (code *)0xffffffff;
      }
      else {
        bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
        local_18 = (code *)0x0;
        if (!bVar3) goto LAB_004a0150;
      }
      local_8 = local_8 & 0xffffff00;
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      if (local_18 == (code *)0xffffffff) goto LAB_004a0199;
      QWidget::addAction(in_ECX[0x1e],pQVar5);
    }
    QMenu::addMenu(in_ECX[0x1e],in_ECX[0x1f]);
    QWidget::addAction(in_ECX[0x1f],in_ECX[0x1a]);
  }
LAB_004a0199:
  local_8 = 2;
  piVar7 = (int *)FUN_00433ea0(param_2,uVar4);
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar7 = (int *)FUN_00433eb0(param_2);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  FUN_0049f890(param_2);
  ExceptionList = local_10;
  return;
}


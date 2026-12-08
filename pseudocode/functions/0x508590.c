// rea decompile_all
// name: FUN_00508590
// address: 0x508590
// body: available
// range: 0x508590-0x508709 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00508590(void)

{
  int iVar1;
  QWidget *this;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  void **ppvVar6;
  void **ppvVar7;
  uint uVar8;
  Data *local_1c;
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3685;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = uVar3;
  QCoreApplication::instance();
  uVar4 = QApplication::topLevelWidgets();
  local_8 = 0;
  FUN_005078e0(uVar4);
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar5 = (int *)FUN_00433ea0(local_1c,uVar3);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) goto LAB_0050861f;
    piVar5 = (int *)FUN_00433eb0(local_1c);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_0050861f;
  }
  QListData::dispose(local_1c);
LAB_0050861f:
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar5 = (int *)FUN_00433ea0(local_18);
  if ((*piVar5 != 1) && (*piVar5 != 0)) {
    FUN_00507d70(*(undefined4 *)(local_18 + 4));
  }
  ppvVar6 = QListData::begin((QListData *)&local_18);
  piVar5 = (int *)FUN_00433ea0(local_18);
  if ((*piVar5 != 1) && (*piVar5 != 0)) {
    FUN_00507d70(*(undefined4 *)(local_18 + 4));
  }
  ppvVar7 = QListData::end((QListData *)&local_18);
  for (; ppvVar6 != ppvVar7; ppvVar6 = ppvVar6 + 1) {
    this = *ppvVar6;
    bVar2 = QWidget::isActiveWindow(this);
    uVar3 = (uint)bVar2;
    uVar8 = QWidget::winId(this);
    FUN_00508730(uVar8,uVar3);
  }
  local_8 = 4;
  piVar5 = (int *)FUN_00433ea0(local_18);
  if (*piVar5 != 0) {
    if (*piVar5 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar5 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  QListData::dispose(local_18);
  ExceptionList = local_10;
  return;
}


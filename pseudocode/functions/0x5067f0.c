// rea decompile_all
// name: FUN_005067f0
// address: 0x5067f0
// body: available
// range: 0x5067f0-0x5069e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005067f0(QWidget *param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  QWidget *pQVar4;
  QRect *pQVar5;
  QWidget *pQVar6;
  undefined4 *puVar7;
  QWidget *in_ECX;
  QAbstractScrollArea *pQVar8;
  QPoint *pQVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 local_70 [16];
  QPoint local_60 [16];
  QPoint local_50 [8];
  QPoint local_48 [8];
  QObject local_40 [20];
  QWidget local_2c [8];
  QWidget local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b329d;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x1c) + 4,uVar2);
  if (*piVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x24) + 4,uVar2);
  if (*piVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0x28) == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)(in_ECX + 0x24) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x24) + 4,uVar2), *piVar3 == 0)) {
    pQVar8 = (QAbstractScrollArea *)0x0;
  }
  else {
    pQVar8 = *(QAbstractScrollArea **)(in_ECX + 0x28);
  }
  pQVar6 = param_1;
  pQVar4 = QAbstractScrollArea::viewport(pQVar8);
  QWidget::mapTo(in_ECX,local_24,(QPoint *)pQVar4);
  if ((*(int *)(in_ECX + 0x24) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x24) + 4,pQVar6), *piVar3 == 0)) {
    pQVar6 = (QWidget *)0x0;
  }
  else {
    pQVar6 = *(QWidget **)(in_ECX + 0x28);
  }
  uVar11 = 0;
  uVar10 = SUB41(local_24,0);
  pQVar9 = local_60;
  pQVar5 = (QRect *)QWidget::contentsRect(pQVar6);
  bVar1 = QRect::contains(pQVar5,pQVar9,(bool)uVar10);
  if (bVar1) {
    pQVar9 = local_48;
    pQVar6 = in_ECX;
  }
  else {
    (**(code **)(*(int *)(in_ECX + 0x18) + 4))(uVar11);
    if ((*(int *)(in_ECX + 0x24) == 0) ||
       (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x24) + 4), *piVar3 == 0)) {
      pQVar8 = (QAbstractScrollArea *)0x0;
    }
    else {
      pQVar8 = *(QAbstractScrollArea **)(in_ECX + 0x28);
    }
    pQVar9 = local_48;
    puVar12 = local_70;
    pQVar5 = (QRect *)QWidget::rect(in_ECX);
    uVar11 = QRect::center(pQVar5);
    pQVar6 = QAbstractScrollArea::viewport(pQVar8);
    QWidget::mapTo(in_ECX,local_2c,(QPoint *)pQVar6);
    if ((*(int *)(in_ECX + 0x24) == 0) ||
       (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x24) + 4,uVar11,puVar12,pQVar9),
       *piVar3 == 0)) {
      pQVar8 = (QAbstractScrollArea *)0x0;
    }
    else {
      pQVar8 = *(QAbstractScrollArea **)(in_ECX + 0x28);
    }
    param_1 = local_2c;
    pQVar9 = local_50;
    pQVar6 = QAbstractScrollArea::viewport(pQVar8);
  }
  puVar7 = (undefined4 *)QWidget::mapToGlobal(pQVar6,pQVar9);
  local_1c = *puVar7;
  local_18 = puVar7[1];
  if ((*(int *)(in_ECX + 0x1c) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x1c) + 4,param_1), *piVar3 == 0)) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined4 *)(in_ECX + 0x20);
  }
  FUN_004ac090(uVar11,&local_1c);
  local_8 = 0;
  FUN_004af1e0(in_ECX);
  QObject::~QObject(local_40);
  ExceptionList = local_10;
  return;
}


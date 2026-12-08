// rea decompile_all
// name: FUN_004cbc70
// address: 0x4cbc70
// body: available
// range: 0x4cbc70-0x4cbef8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cbc70(QKeyEvent *param_1)

{
  int iVar1;
  void *pvVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  ExternalRefCountData *pEVar6;
  QKeyEvent *pQVar7;
  undefined4 uVar8;
  int in_ECX;
  QWidget *this;
  QWidget **ppQVar9;
  QWidget *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005abb8d;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = 0;
  if ((*(undefined **)(param_1 + 0x18) != &DAT_01000023) &&
     (*(undefined **)(param_1 + 0x18) != &DAT_01000022)) {
    return;
  }
  ppQVar9 = &local_18;
  ExceptionList = &local_10;
  piVar5 = (int *)QKeyEvent::modifiers(param_1);
  if (*piVar5 != 0) {
    ExceptionList = local_10;
    return;
  }
  bVar3 = QWidget::hasFocus(*(QWidget **)(in_ECX + 0x19c));
  if (bVar3) {
    if (*(int *)(in_ECX + 0x2a8) == 0) {
      ExceptionList = local_10;
      return;
    }
    piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x2a8) + 4,ppQVar9,uVar4);
    if (*piVar5 == 0) {
      ExceptionList = local_10;
      return;
    }
    if (*(int *)(in_ECX + 0x2ac) == 0) {
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(in_ECX + 0x2a8) == 0) ||
       (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x2a8) + 4,ppQVar9,uVar4), *piVar5 == 0)) {
      this = (QWidget *)0x0;
    }
    else {
      this = *(QWidget **)(in_ECX + 0x2ac);
    }
    QWidget::setFocus(this);
    pvVar2 = *(void **)(in_ECX + 0x2a8);
    *(undefined4 *)(in_ECX + 0x2a8) = 0;
    *(undefined4 *)(in_ECX + 0x2ac) = 0;
    if (pvVar2 != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(pvVar2);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        free(pvVar2);
      }
    }
    ExceptionList = local_10;
    return;
  }
  local_18 = QApplication::focusWidget();
  if (local_18 == (QWidget *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_18);
  }
  pvVar2 = *(void **)(in_ECX + 0x2a8);
  *(ExternalRefCountData **)(in_ECX + 0x2a8) = pEVar6;
  *(QWidget **)(in_ECX + 0x2ac) = local_18;
  if (pvVar2 != (void *)0x0) {
    piVar5 = (int *)FUN_00433eb0(pvVar2);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(pvVar2);
    }
  }
  QWidget::setFocus(*(QWidget **)(in_ECX + 0x19c),6);
  pQVar7 = (QKeyEvent *)FUN_00595419(0x2c,&DAT_010bba89);
  local_8 = 0;
  bVar3 = pQVar7 == (QKeyEvent *)0x0;
  if (bVar3) {
    pQVar7 = (QKeyEvent *)0x0;
  }
  else {
    uVar8 = QString::QString((QString *)&local_18);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    QKeyEvent::QKeyEvent(pQVar7,0x33,*(undefined4 *)(param_1 + 0x18),0,uVar8,0,1);
    *(undefined ***)pQVar7 = QKeyEvent::vftable;
  }
  bVar3 = !bVar3;
  uVar4 = (uint)bVar3;
  local_8 = 2;
  QCoreApplication::postEvent(*(QObject **)(in_ECX + 0x19c),(QEvent *)pQVar7,0);
  if (bVar3) {
    uVar4 = 0;
    local_14 = 0;
    QString::~QString((QString *)&local_18);
  }
  pQVar7 = (QKeyEvent *)FUN_00595419(0x2c,&DAT_010bba89);
  local_8 = 3;
  if (pQVar7 == (QKeyEvent *)0x0) {
    pQVar7 = (QKeyEvent *)0x0;
  }
  else {
    uVar8 = QString::QString((QString *)&local_18);
    local_8 = CONCAT31(local_8._1_3_,4);
    uVar4 = uVar4 | 2;
    local_14 = uVar4;
    QKeyEvent::QKeyEvent(pQVar7,7,*(undefined4 *)(param_1 + 0x18),0,uVar8,0,1);
    *(undefined ***)pQVar7 = QKeyEvent::vftable;
  }
  local_8 = 5;
  QCoreApplication::postEvent(*(QObject **)(in_ECX + 0x19c),(QEvent *)pQVar7,0);
  if ((uVar4 & 2) == 0) {
    ExceptionList = local_10;
    return;
  }
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return;
}


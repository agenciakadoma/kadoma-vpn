// rea decompile_all
// name: FUN_004b59a0
// address: 0x4b59a0
// body: available
// range: 0x4b59a0-0x4b5c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b59a0(QObject *param_1)

{
  void *pvVar1;
  bool bVar2;
  uint uVar3;
  ExternalRefCountData *pEVar4;
  int *piVar5;
  QWidget *pQVar6;
  QScrollBar *this;
  QLayout *pQVar7;
  QCoreApplication *this_00;
  undefined4 *puVar8;
  QObject *in_ECX;
  QAbstractScrollArea *this_01;
  int iVar9;
  QObject *pQVar10;
  int local_24;
  QObject *local_20;
  QObject *local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a90de;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_1c = param_1;
  if (param_1 == (QObject *)0x0) {
    return 0;
  }
  ExceptionList = &local_10;
  pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  pvVar1 = *(void **)(in_ECX + 0x18);
  *(QObject **)(in_ECX + 0x1c) = param_1;
  *(ExternalRefCountData **)(in_ECX + 0x18) = pEVar4;
  if (pvVar1 != (void *)0x0) {
    piVar5 = (int *)FUN_00433eb0(pvVar1,uVar3);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      free(pvVar1);
    }
  }
  if ((*(void **)(in_ECX + 0x18) == (void *)0x0) ||
     (piVar5 = (int *)FUN_00433ea0((int)*(void **)(in_ECX + 0x18) + 4), *piVar5 == 0)) {
    pQVar6 = (QWidget *)0x0;
  }
  else {
    pQVar6 = *(QWidget **)(in_ECX + 0x1c);
  }
  pQVar6 = QWidget::parentWidget(pQVar6);
  if (pQVar6 == (QWidget *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  pQVar6 = QWidget::parentWidget(pQVar6);
  local_20 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)pQVar6);
  if (local_20 == (QObject *)0x0) {
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(local_20);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  *(ExternalRefCountData **)(in_ECX + 0x10) = pEVar4;
  *(QObject **)(in_ECX + 0x14) = local_20;
  if (pvVar1 != (void *)0x0) {
    piVar5 = (int *)FUN_00433eb0(pvVar1);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      free(pvVar1);
    }
  }
  if (*(void **)(in_ECX + 0x10) == (void *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar5 = (int *)FUN_00433ea0((int)*(void **)(in_ECX + 0x10) + 4);
  if (*piVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(void **)(in_ECX + 0x14) == (void *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((*(void **)(in_ECX + 0x10) == (void *)0x0) ||
     (piVar5 = (int *)FUN_00433ea0((int)*(void **)(in_ECX + 0x10) + 4), *piVar5 == 0)) {
    this_01 = (QAbstractScrollArea *)0x0;
  }
  else {
    this_01 = *(QAbstractScrollArea **)(in_ECX + 0x14);
  }
  iVar9 = 0x14;
  this = QAbstractScrollArea::verticalScrollBar(this_01);
  QAbstractSlider::setSingleStep((QAbstractSlider *)this,iVar9);
  pQVar7 = QWidget::layout((QWidget *)local_1c);
  local_20 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)pQVar7);
  if (local_20 == (QObject *)0x0) {
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(local_20);
  }
  pvVar1 = *(void **)(in_ECX + 0x20);
  *(ExternalRefCountData **)(in_ECX + 0x20) = pEVar4;
  *(QObject **)(in_ECX + 0x24) = local_20;
  if (pvVar1 != (void *)0x0) {
    piVar5 = (int *)FUN_00433eb0(pvVar1);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      free(pvVar1);
    }
  }
  if (((*(void **)(in_ECX + 0x20) != (void *)0x0) &&
      (piVar5 = (int *)FUN_00433ea0((int)*(void **)(in_ECX + 0x20) + 4), *piVar5 != 0)) &&
     (*(void **)(in_ECX + 0x24) != (void *)0x0)) {
    pQVar10 = in_ECX;
    this_00 = QCoreApplication::instance();
    QObject::installEventFilter((QObject *)this_00,pQVar10);
    local_1c = (QObject *)FUN_004b6bd0;
    local_18 = FUN_0051afe0;
    local_14 = 0;
    local_20 = (QObject *)FUN_0059547c(0xc);
    if (local_20 == (QObject *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)local_20 = 1;
      *(code **)((int)local_20 + 4) = FUN_004b69f0;
      *(QObject **)((int)local_20 + 8) = local_1c;
      puVar8 = (undefined4 *)local_20;
    }
    QObject::connectImpl
              ((QObject *)&local_24,(void **)&DAT_0112dff8,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar8,(int *)0x1,(QMetaObject *)0x0);
    local_8 = 0;
    if ((local_24 != 0) &&
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), bVar2)) {
      QMetaObject::Connection::~Connection((Connection *)&local_24);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_24);
  }
  ExceptionList = local_10;
  return 0;
}


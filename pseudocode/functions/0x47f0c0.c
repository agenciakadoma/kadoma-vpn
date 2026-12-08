// rea decompile_all
// name: FUN_0047f0c0
// address: 0x47f0c0
// body: available
// range: 0x47f0c0-0x47f2d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047f0c0(QWidget *param_1,int param_2,undefined4 param_3,QEasingCurve param_4)

{
  uint uVar1;
  QGraphicsOpacityEffect *pQVar2;
  QObject *pQVar3;
  QPropertyAnimation *in_ECX;
  undefined4 *puVar4;
  QEasingCurve local_3c [4];
  int local_38;
  QVariant local_34 [8];
  code *local_2c;
  int local_28;
  QWidget *local_24;
  QVariant local_20 [12];
  QGraphicsOpacityEffect *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a18fe;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_8 = 0;
  QEasingCurve::QEasingCurve(local_3c,&param_4);
  local_28 = param_2;
  local_14 = (QGraphicsOpacityEffect *)param_3;
  local_8._0_1_ = 1;
  QByteArray::QByteArray((QByteArray *)&local_38,"opacity",-1);
  pQVar2 = (QGraphicsOpacityEffect *)FUN_00595419(8,&DAT_010bba89,uVar1);
  local_8._0_1_ = 3;
  local_14 = pQVar2;
  if (pQVar2 == (QGraphicsOpacityEffect *)0x0) {
    pQVar2 = (QGraphicsOpacityEffect *)0x0;
  }
  else {
    QGraphicsOpacityEffect::QGraphicsOpacityEffect(pQVar2,(QObject *)param_1);
    *(undefined ***)pQVar2 = QGraphicsOpacityEffect::vftable;
  }
  local_8._0_1_ = 2;
  QPropertyAnimation::QPropertyAnimation
            (in_ECX,(QObject *)pQVar2,(QByteArray *)&local_38,(QObject *)0x0);
  local_8._0_1_ = 5;
  QByteArray::~QByteArray((QByteArray *)&local_38);
  *(undefined ***)in_ECX = CFadeEffect::vftable;
  if (param_1 != (QWidget *)0x0) {
    pQVar3 = QPropertyAnimation::targetObject(in_ECX);
    pQVar3 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,pQVar3);
    if (pQVar3 != (QObject *)0x0) {
      QWidget::setGraphicsEffect(param_1,(QGraphicsEffect *)pQVar3);
      QVariantAnimation::setDuration((QVariantAnimation *)in_ECX,local_28);
      QVariant::QVariant(local_20,0);
      local_8._0_1_ = 6;
      QVariantAnimation::setStartValue((QVariantAnimation *)in_ECX,local_20);
      local_8._0_1_ = 5;
      QVariant::~QVariant(local_20);
      QVariant::QVariant(local_34,1);
      local_8._0_1_ = 7;
      QVariantAnimation::setEndValue((QVariantAnimation *)in_ECX,local_34);
      local_8._0_1_ = 5;
      QVariant::~QVariant(local_34);
      QVariantAnimation::setEasingCurve((QVariantAnimation *)in_ECX,local_3c);
      param_1 = local_24;
    }
  }
  QEasingCurve::~QEasingCurve(local_3c);
  local_24 = (QWidget *)finished_exref;
  local_2c = update_exref;
  local_8._0_1_ = 8;
  *(undefined ***)in_ECX = CFadeInEffect::vftable;
  local_28 = 0;
  local_14 = (QGraphicsOpacityEffect *)FUN_0059547c(0x10);
  if (local_14 == (QGraphicsOpacityEffect *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_14 = 1;
    *(code **)((int)local_14 + 4) = FUN_0047f8f0;
    *(code **)((int)local_14 + 8) = local_2c;
    *(int *)((int)local_14 + 0xc) = local_28;
    puVar4 = (undefined4 *)local_14;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)in_ECX,(QObject *)&local_24,(void **)param_1,
             (QSlotObjectBase *)&local_2c,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 9;
  if (local_38 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8 = CONCAT31(local_8._1_3_,8);
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  QAbstractAnimation::start((QAbstractAnimation *)in_ECX,1);
  QEasingCurve::~QEasingCurve(&param_4);
  ExceptionList = local_10;
  return;
}


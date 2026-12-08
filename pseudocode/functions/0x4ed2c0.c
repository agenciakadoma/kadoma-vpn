// rea decompile_all
// name: FUN_004ed2c0
// address: 0x4ed2c0
// body: available
// range: 0x4ed2c0-0x4ed745 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ed2c0(undefined4 param_1,undefined4 param_2)

{
  void **ppvVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  QTimer *pQVar5;
  QLayout *pQVar6;
  HMODULE hmod;
  QIcon *this;
  QWidget *in_ECX;
  QTypedArrayData<unsigned_short> *pQVar7;
  undefined4 *puVar8;
  int iVar9;
  DWORD fdwSound;
  QPixmap aQStack_8e [10];
  code *local_74;
  undefined4 *local_70;
  QTimer *local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  QTypedArrayData<unsigned_short> *local_58 [5];
  code **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  QTypedArrayData<unsigned_short> **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  QTimer **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  QTypedArrayData<unsigned_short> *local_8;
  
  local_8 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  puStack_c = &LAB_005b01f0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x15);
  ExceptionList = &local_10;
  QWidget::QWidget();
  *(undefined4 *)(in_ECX + 0x18) = param_2;
  local_8 = (QTypedArrayData<unsigned_short> *)0x0;
  *(undefined ***)in_ECX = CAbstractToast::vftable;
  *(undefined ***)(in_ECX + 8) = CAbstractToast::vftable;
  LOCK();
  UNLOCK();
  iVar4 = DAT_01130624 + 1;
  DAT_01130624 = DAT_01130624 + 1;
  *(int *)(in_ECX + 0x1c) = iVar4;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  pQVar5 = (QTimer *)FUN_00595419();
  local_8._0_1_ = 1;
  local_6c = pQVar5;
  if (pQVar5 == (QTimer *)0x0) {
    pQVar5 = (QTimer *)0x0;
  }
  else {
    QTimer::QTimer(pQVar5,(QObject *)in_ECX);
    *(undefined ***)pQVar5 = QTimer::vftable;
  }
  *(QTimer **)(in_ECX + 0x58) = pQVar5;
  *(undefined4 *)(in_ECX + 0x5c) = 4000;
  local_8 = (QTypedArrayData<unsigned_short> *)((uint)local_8._1_3_ << 8);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_58[0] = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x18);
    local_60 = *(code **)(in_ECX + 0x1c);
    local_44 = &local_60;
    local_34 = local_58;
    local_24 = &local_6c;
    local_5c = 0;
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    local_6c = (QTimer *)in_ECX;
    FUN_0043ae20();
  }
  FUN_004ee420();
  QWidget::setWindowFlags();
  QWidget::setAttribute(in_ECX,0x37,true);
  QWidget::setAttribute(in_ECX,0x5d,true);
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0113063c) &&
     (FUN_005955e4(), DAT_0113063c == -1)) {
    local_8._0_1_ = 2;
    local_58[0] = QString::fromAscii_helper(":/logo.svg",10);
    local_8._0_1_ = 3;
    this = (QIcon *)QIcon::QIcon((QIcon *)&local_6c,(QString *)local_58);
    local_8._0_1_ = 4;
    QIcon::pixmap(this,0x113062c,0x40,0);
    QIcon::~QIcon((QIcon *)&local_6c);
    QString::~QString((QString *)local_58);
    _atexit((_func_4879 *)&LAB_005cad00);
    local_8 = (QTypedArrayData<unsigned_short> *)((uint)local_8._1_3_ << 8);
    FUN_0059559a();
  }
  QPixmap::QPixmap(aQStack_8e + -0x16,(QPixmap *)&DAT_0113062c);
  FUN_004ee010();
  ppvVar1 = *(void ***)(in_ECX + 0x40);
  local_74 = FUN_004ed8d0;
  local_70 = (undefined4 *)0x0;
  local_60 = clicked_exref;
  local_5c = 0;
  local_58[0] = (QTypedArrayData<unsigned_short> *)FUN_0059547c();
  if (local_58[0] == (QTypedArrayData<unsigned_short> *)0x0) {
    pQVar7 = (QTypedArrayData<unsigned_short> *)0x0;
  }
  else {
    *(undefined4 *)local_58[0] = 1;
    *(code **)(local_58[0] + 4) = FUN_004eda70;
    *(code **)(local_58[0] + 8) = local_74;
    *(undefined4 **)(local_58[0] + 0xc) = local_70;
    pQVar7 = local_58[0];
  }
  QObject::connectImpl
            ((QObject *)&local_6c,ppvVar1,(QObject *)&local_60,(void **)in_ECX,
             (QSlotObjectBase *)&local_74,(ConnectionType)pQVar7,(int *)0x0,(QMetaObject *)0x0);
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  pQVar6 = QWidget::layout(in_ECX);
  (**(code **)(*(int *)(pQVar6 + 8) + 0x2c))();
  pQVar6 = QWidget::layout(in_ECX);
  QLayout::activate(pQVar6);
  QCoreApplication::instance();
  bVar2 = QGuiApplication::isRightToLeft();
  if (bVar2) {
    iVar9 = 9;
    iVar4 = 0;
  }
  else {
    iVar9 = 0;
    iVar4 = 9;
  }
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x20),iVar4,0,iVar9,9);
  FUN_004ee380();
  cVar3 = FUN_004edae0();
  ppvVar1 = DAT_0112dca8;
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  local_60 = FUN_004ed830;
  local_5c = 0;
  local_6c = (QTimer *)FUN_005109c0;
  local_70 = (undefined4 *)FUN_0059547c();
  if (local_70 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *local_70 = 1;
    local_70[1] = FUN_004eda70;
    local_70[2] = local_60;
    local_70[3] = local_5c;
    puVar8 = local_70;
  }
  QObject::connectImpl
            ((QObject *)local_58,ppvVar1,(QObject *)&local_6c,(void **)in_ECX,
             (QSlotObjectBase *)&local_60,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_8._1_3_,5);
  if ((local_58[0] == (QTypedArrayData<unsigned_short> *)0x0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)local_58), !bVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = (QTypedArrayData<unsigned_short> *)((uint)local_8 & 0xffffff00);
  QMetaObject::Connection::~Connection((Connection *)local_58);
  if (iVar4 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_60 = FUN_004ed830;
  local_5c = 0;
  local_68 = FUN_0057d620;
  local_64 = 0;
  local_70 = (undefined4 *)FUN_0059547c();
  if (local_70 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *local_70 = 1;
    local_70[1] = FUN_004eda70;
    local_70[2] = local_60;
    local_70[3] = local_5c;
    puVar8 = local_70;
  }
  QObject::connectImpl
            ((QObject *)local_58,(void **)&DAT_0112dff8,(QObject *)&local_68,(void **)in_ECX,
             (QSlotObjectBase *)&local_60,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_8._1_3_,6);
  if ((local_58[0] == (QTypedArrayData<unsigned_short> *)0x0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)local_58), !bVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = (QTypedArrayData<unsigned_short> *)((uint)local_8 & 0xffffff00);
  QMetaObject::Connection::~Connection((Connection *)local_58);
  if ((iVar4 != -1) && (cVar3 = FUN_004eab70(), cVar3 != '\0')) {
    fdwSound = 0x40005;
    hmod = GetModuleHandleW((LPCWSTR)0x0);
    PlaySoundW((LPCWSTR)0xbb9,hmod,fdwSound);
  }
  ExceptionList = local_10;
  return;
}


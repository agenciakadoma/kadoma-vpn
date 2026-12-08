// rea decompile_all
// name: FUN_00483170
// address: 0x483170
// body: available
// range: 0x483170-0x483b22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00483170(QObject *param_1)

{
  void **ppvVar1;
  QObject *this;
  char cVar2;
  bool bVar3;
  ExternalRefCountData *pEVar4;
  undefined4 uVar5;
  QTypedArrayData<unsigned_short> *pQVar6;
  QWidget *this_00;
  QAbstractItemDelegate *pQVar7;
  Connection *pCVar8;
  QStyle *pQVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  QWidget *in_ECX;
  QWidget *pQVar13;
  undefined1 auStack_66 [2];
  code *local_50;
  undefined4 *local_4c;
  code *local_48;
  void **local_44;
  code *local_40;
  QWidget *local_3c;
  QTypedArrayData<unsigned_short> *local_38 [5];
  QTypedArrayData<unsigned_short> **local_24;
  undefined4 local_20;
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  QTypedArrayData<unsigned_short> *local_8;
  
  local_8 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  puStack_c = &LAB_005a21d5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  FUN_0047ca50();
  local_8 = (QTypedArrayData<unsigned_short> *)0x0;
  *(undefined ***)in_ECX = CDlgJoinNetwork::vftable;
  *(undefined ***)(in_ECX + 8) = CDlgJoinNetwork::vftable;
  memset(in_ECX + 0x48,0,0xd4);
  pQVar13 = in_ECX + 0x11c;
  local_3c = pQVar13;
  if (param_1 == (QObject *)0x0) {
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  *(ExternalRefCountData **)pQVar13 = pEVar4;
  *(QObject **)(in_ECX + 0x120) = param_1;
  FUN_0052f270();
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  local_3c = in_ECX + 0x13c;
  *(undefined4 *)local_3c = 0;
  *(undefined4 *)(in_ECX + 0x140) = 0;
  local_8._0_1_ = 5;
  QTimer::QTimer((QTimer *)(in_ECX + 0x144),(QObject *)0x0);
  local_8._0_1_ = 6;
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  QStandardItemModel::QStandardItemModel((QStandardItemModel *)(in_ECX + 0x160),(QObject *)0x0);
  local_3c = (QWidget *)FUN_00595419();
  local_8._0_1_ = 8;
  if (local_3c == (QWidget *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00483b30();
  }
  *(undefined4 *)(in_ECX + 0x168) = uVar5;
  *(undefined2 *)(in_ECX + 0x16c) = 0x100;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  QString::QString((QString *)(in_ECX + 0x174));
  local_8 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_8._1_3_,9);
  pQVar6 = (QTypedArrayData<unsigned_short> *)FUN_004ec430();
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = local_38;
    local_20 = 0;
    local_1c = (code *)0x4;
    local_18 = 0;
    local_38[0] = pQVar6;
    FUN_0043ae20(&DAT_01112030,&DAT_005dbee8,0);
  }
  FUN_00487040();
  cVar2 = FUN_004f8140();
  if (cVar2 != '\0') {
    FUN_00508540();
    FUN_0047cef0();
    QWidget::setWindowFlags();
    local_38[0] = QString::fromAscii_helper("",0);
    local_8._0_1_ = 10;
    QWidget::setStyleSheet(in_ECX,(QString *)local_38);
    local_8._0_1_ = 9;
    QString::~QString((QString *)local_38);
    QWidget::windowHandle(in_ECX);
    FUN_00508010();
    QWidget::adjustSize(in_ECX);
    if (*(int **)(in_ECX + 0x168) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x168) + 0xb4))();
      QObject::installEventFilter((QObject *)in_ECX,(QObject *)in_ECX);
      QObject::installEventFilter(*(QObject **)(in_ECX + 0x90),(QObject *)in_ECX);
      QObject::installEventFilter(*(QObject **)(in_ECX + 0xc4),(QObject *)in_ECX);
      pQVar13 = in_ECX;
      this_00 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0xf4));
      QObject::installEventFilter((QObject *)this_00,(QObject *)pQVar13);
      (**(code **)(**(int **)(in_ECX + 0xf4) + 0xc4))(*(undefined4 *)(in_ECX + 0x168));
      local_3c = (QWidget *)FUN_00595419(0x2c,&DAT_010bba89);
      local_8._0_1_ = 0xb;
      if (local_3c == (QWidget *)0x0) {
        pQVar7 = (QAbstractItemDelegate *)0x0;
      }
      else {
        pQVar7 = (QAbstractItemDelegate *)FUN_00480320();
      }
      local_8._0_1_ = 9;
      *(QAbstractItemDelegate **)(in_ECX + 0x15c) = pQVar7;
      QAbstractItemView::setItemDelegate(*(QAbstractItemView **)(in_ECX + 0xf4),pQVar7);
      QCoreApplication::instance();
      bVar3 = QGuiApplication::isRightToLeft();
      QVariant::QVariant((QVariant *)&local_24,bVar3);
      local_8._0_1_ = 0xc;
      QObject::setProperty(*(QObject **)(in_ECX + 0xf4),"rtl",(QVariant *)&local_24);
      local_8._0_1_ = 9;
      QVariant::~QVariant((QVariant *)&local_24);
      FUN_004898f0();
      ppvVar1 = *(void ***)(in_ECX + 0x80);
      local_50 = FUN_00485dd0;
      local_4c = (undefined4 *)0x0;
      local_1c = clicked_exref;
      local_18 = 0;
      local_3c = (QWidget *)FUN_0059547c();
      if (local_3c == (QWidget *)0x0) {
        pQVar13 = (QWidget *)0x0;
      }
      else {
        *(undefined4 *)local_3c = 1;
        *(code **)(local_3c + 4) = FUN_004850d0;
        *(code **)(local_3c + 8) = local_50;
        *(undefined4 **)(local_3c + 0xc) = local_4c;
        pQVar13 = local_3c;
      }
      QObject::connectImpl
                ((QObject *)local_38,ppvVar1,(QObject *)&local_1c,(void **)in_ECX,
                 (QSlotObjectBase *)&local_50,(ConnectionType)pQVar13,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8._0_1_ = 0xd;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      local_50 = FUN_004842f0;
      local_4c = (undefined4 *)0x0;
      local_44 = (void **)timeout_exref;
      local_3c = (QWidget *)FUN_0059547c();
      if (local_3c == (QWidget *)0x0) {
        pQVar13 = (QWidget *)0x0;
      }
      else {
        *(undefined4 *)local_3c = 1;
        *(code **)(local_3c + 4) = FUN_004850d0;
        *(code **)(local_3c + 8) = local_50;
        *(undefined4 **)(local_3c + 0xc) = local_4c;
        pQVar13 = local_3c;
      }
      QObject::connectImpl
                ((QObject *)local_38,(void **)(in_ECX + 0x144),(QObject *)&local_44,(void **)in_ECX,
                 (QSlotObjectBase *)&local_50,(ConnectionType)pQVar13,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8._0_1_ = 0xe;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      local_1c = activated_exref;
      local_44 = *(void ***)(in_ECX + 0xf4);
      local_50 = FUN_004865f0;
      local_4c = (undefined4 *)0x0;
      local_18 = 0;
      local_3c = (QWidget *)FUN_0059547c();
      if (local_3c == (QWidget *)0x0) {
        pQVar13 = (QWidget *)0x0;
      }
      else {
        *(undefined4 *)local_3c = 1;
        *(code **)(local_3c + 4) = FUN_00484e00;
        *(code **)(local_3c + 8) = local_50;
        *(undefined4 **)(local_3c + 0xc) = local_4c;
        pQVar13 = local_3c;
      }
      QObject::connectImpl
                ((QObject *)local_38,local_44,(QObject *)&local_1c,(void **)in_ECX,
                 (QSlotObjectBase *)&local_50,(ConnectionType)pQVar13,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8._0_1_ = 0xf;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      local_1c = customContextMenuRequested_exref;
      local_44 = *(void ***)(in_ECX + 0xf4);
      local_50 = FUN_00485760;
      local_4c = (undefined4 *)0x0;
      local_18 = 0;
      local_3c = (QWidget *)FUN_0059547c();
      if (local_3c == (QWidget *)0x0) {
        pQVar13 = (QWidget *)0x0;
      }
      else {
        *(undefined4 *)local_3c = 1;
        *(code **)(local_3c + 4) = FUN_00484e70;
        *(code **)(local_3c + 8) = local_50;
        *(undefined4 **)(local_3c + 0xc) = local_4c;
        pQVar13 = local_3c;
      }
      QObject::connectImpl
                ((QObject *)local_38,local_44,(QObject *)&local_1c,(void **)in_ECX,
                 (QSlotObjectBase *)&local_50,(ConnectionType)pQVar13,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8._0_1_ = 0x10;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      local_1c = FUN_00486580;
      local_18 = 0;
      local_44 = (void **)selectionChanged_exref;
      local_3c = (QWidget *)
                 QAbstractItemView::selectionModel(*(QAbstractItemView **)(in_ECX + 0xf4));
      local_4c = (undefined4 *)FUN_0059547c();
      if (local_4c == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        *local_4c = 1;
        local_4c[1] = FUN_004850d0;
        local_4c[2] = local_1c;
        local_4c[3] = local_18;
        puVar10 = local_4c;
      }
      QObject::connectImpl
                ((QObject *)local_38,(void **)local_3c,(QObject *)&local_44,(void **)in_ECX,
                 (QSlotObjectBase *)&local_1c,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8._0_1_ = 0x12;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      local_3c = *(QWidget **)(in_ECX + 0xc4);
      local_1c = FUN_004842f0;
      local_18 = 0;
      local_48 = FUN_00516ab0;
      local_44 = (void **)0x0;
      local_4c = (undefined4 *)FUN_0059547c();
      if (local_4c == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        *local_4c = 1;
        local_4c[1] = FUN_004850d0;
        local_4c[2] = local_1c;
        local_4c[3] = local_18;
        puVar10 = local_4c;
      }
      QObject::connectImpl
                ((QObject *)local_38,(void **)local_3c,(QObject *)&local_48,(void **)in_ECX,
                 (QSlotObjectBase *)&local_1c,(ConnectionType)puVar10,(int *)0x2,
                 (QMetaObject *)&DAT_0111210c);
      local_8._0_1_ = 0x13;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      local_1c = FUN_00485680;
      local_18 = 0;
      local_40 = FUN_0051f800;
      local_3c = (QWidget *)0x0;
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112de60) {
        FUN_005955e4();
        if (DAT_0112de60 == -1) {
          local_8._0_1_ = 0x14;
          _DAT_0112de58 = FUN_00486a80();
          _DAT_0112de5c = 0;
          local_8._0_1_ = 9;
          FUN_0059559a();
        }
      }
      local_4c = (undefined4 *)FUN_0059547c();
      if (local_4c == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        *local_4c = 1;
        local_4c[1] = FUN_00484ee0;
        local_4c[2] = local_1c;
        local_4c[3] = local_18;
        puVar10 = local_4c;
      }
      QObject::connectImpl
                ((QObject *)local_38,(void **)&DAT_01130198,(QObject *)&local_40,(void **)in_ECX,
                 (QSlotObjectBase *)&local_1c,(ConnectionType)puVar10,(int *)0x2,
                 (QMetaObject *)&DAT_0112de58);
      local_8._0_1_ = 0x15;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      pCVar8 = (Connection *)FUN_00482f50(&local_3c,&DAT_0112dff8,FUN_0057d640,0);
      local_8._0_1_ = 0x16;
      if (*(int *)pCVar8 != 0) {
        QMetaObject::Connection::isConnected_helper(pCVar8);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
      pCVar8 = (Connection *)FUN_00482f50(&local_3c,&DAT_0112dff8,FUN_0057d620,0);
      local_8._0_1_ = 0x17;
      if (*(int *)pCVar8 != 0) {
        QMetaObject::Connection::isConnected_helper(pCVar8);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
      local_1c = FUN_00485d50;
      local_18 = 0;
      local_40 = FUN_0057d660;
      local_3c = (QWidget *)0x0;
      local_4c = (undefined4 *)FUN_0059547c();
      if (local_4c == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        *local_4c = 1;
        local_4c[1] = FUN_00485140;
        local_4c[2] = local_1c;
        local_4c[3] = local_18;
        puVar10 = local_4c;
      }
      QObject::connectImpl
                ((QObject *)local_38,(void **)&DAT_0112dff8,(QObject *)&local_40,(void **)in_ECX,
                 (QSlotObjectBase *)&local_1c,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0)
      ;
      local_8._0_1_ = 0x18;
      if (local_38[0] != (QTypedArrayData<unsigned_short> *)0x0) {
        QMetaObject::Connection::isConnected_helper((Connection *)local_38);
      }
      local_8._0_1_ = 9;
      QMetaObject::Connection::~Connection((Connection *)local_38);
      FUN_004eb290(auStack_66 + -10);
      FUN_0047da70();
      QTimer::setInterval((QTimer *)(in_ECX + 0x144),10000);
      FUN_00486fa0();
      this = *(QObject **)(in_ECX + 0x90);
      QCoreApplication::instance();
      bVar3 = QGuiApplication::isRightToLeft();
      QVariant::QVariant((QVariant *)&local_24,bVar3);
      local_8._0_1_ = 0x19;
      if (this != (QObject *)0x0) {
        QObject::setProperty(this,"rtl",(QVariant *)&local_24);
        pQVar9 = QWidget::style((QWidget *)this);
        (**(code **)(*(int *)pQVar9 + 0x3c))();
        pQVar9 = QWidget::style((QWidget *)this);
        (**(code **)(*(int *)pQVar9 + 0x34))(this);
      }
      local_8 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_8._1_3_,9);
      QVariant::~QVariant((QVariant *)&local_24);
      if (pQVar6 == (QTypedArrayData<unsigned_short> *)0x0) {
        QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0xf4),0xd,0xd);
        QWidget::hide(*(QWidget **)(in_ECX + 0xfc));
      }
      FUN_004899c0();
      puVar10 = (undefined4 *)FUN_004ec1b0(&local_1c,in_ECX);
      FUN_00508360(*puVar10,puVar10[1]);
      iVar11 = FUN_004899c0();
      if (iVar11 == 1) {
        pQVar13 = *(QWidget **)(in_ECX + 0xc4);
      }
      else {
        pQVar13 = *(QWidget **)(in_ECX + 0xa4);
      }
      QWidget::setFocus(pQVar13);
      uVar12 = QWidget::winId(in_ECX);
      FUN_0050e2e0(uVar12);
      FUN_00437ae0(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x88));
      in_ECX[0x16c] = (QWidget)0x1;
      iVar11 = FUN_004899c0();
      if (iVar11 == 1) {
        FUN_004842f0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}


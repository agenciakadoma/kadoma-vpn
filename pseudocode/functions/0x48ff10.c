// rea decompile_all
// name: FUN_0048ff10
// address: 0x48ff10
// body: available
// range: 0x48ff10-0x490847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QWidget * FUN_0048ff10(int param_1,int param_2,int param_3)

{
  QComboBox *pQVar1;
  void **ppvVar2;
  QWidget *this;
  QWidget QVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  QString *pQVar9;
  char *pcVar10;
  char *pcVar11;
  QHostAddress *this_00;
  QListView *pQVar12;
  QIcon *pQVar13;
  QWidget *in_ECX;
  int iVar14;
  int *piVar15;
  QListView **ppQVar16;
  QChar aQStack_b6 [2];
  QVariant local_58 [8];
  undefined **local_50;
  QString local_4c [4];
  int local_48;
  QWidget *local_44;
  void **local_40;
  QTypedArrayData<unsigned_short> *local_3c;
  code *local_38;
  undefined4 *local_34;
  QString local_30 [4];
  code *local_2c;
  char *local_28;
  code *local_24;
  QListView *local_20;
  code *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a3d08;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = param_1;
  local_34 = (undefined4 *)param_2;
  local_40 = (void **)param_3;
  local_44 = in_ECX;
  FUN_0047ca50();
  local_8 = 0;
  *(undefined ***)in_ECX = CDlgNodeProperties::vftable;
  *(undefined ***)(in_ECX + 8) = CDlgNodeProperties::vftable;
  memset(in_ECX + 0x48,0,0xe4);
  FUN_0056ee80();
  local_48 = param_3 + 0x10;
  puVar6 = (undefined4 *)FUN_0056bfe0();
  uVar8 = *puVar6;
  *(undefined4 *)(in_ECX + 0x140) = puVar6[1];
  *(undefined4 *)(in_ECX + 0x13c) = uVar8;
  QVar3 = (QWidget)FUN_005840e0();
  in_ECX[0x144] = QVar3;
  iVar7 = FUN_00580400();
  in_ECX[0x145] = (QWidget)(iVar7 == 1);
  if (iVar7 == 1) {
    uVar8 = FUN_0057e980();
  }
  else {
    uVar8 = 0xffffffff;
  }
  *(undefined4 *)(in_ECX + 0x148) = uVar8;
  uVar8 = FUN_00584ab0();
  *(undefined4 *)(in_ECX + 0x14c) = uVar8;
  in_ECX[0x150] = (QWidget)0x0;
  *(undefined4 *)(in_ECX + 0x151) = 0;
  in_ECX[0x155] = (QWidget)0x0;
  *(undefined4 *)(in_ECX + 0x156) = 0;
  in_ECX[0x15a] = (QWidget)0x0;
  *(undefined4 *)(in_ECX + 0x15b) = 0;
  in_ECX[0x15f] = (QWidget)0x0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  FUN_00491530();
  cVar4 = FUN_004f8140();
  if (cVar4 != '\0') {
    FUN_00508540();
    FUN_0047cef0();
    QWidget::setWindowFlags();
    local_3c = QString::fromAscii_helper("",0);
    local_8._0_1_ = 1;
    QWidget::setStyleSheet(in_ECX,(QString *)&local_3c);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_3c);
    QWidget::windowHandle(in_ECX);
    FUN_00508010();
    if ((param_2 == 0) || (param_3 == 0)) {
      QWidget::close(in_ECX);
    }
    puVar6 = (undefined4 *)FUN_0056bfe0();
    pQVar9 = (QString *)QString::number(CONCAT44(*puVar6,&local_3c),puVar6[1]);
    local_8._0_1_ = 2;
    QLabel::setText(*(QLabel **)(in_ECX + 0xa0),pQVar9);
    QString::~QString((QString *)&local_3c);
    FUN_0056bf00();
    local_8._0_1_ = 3;
    pcVar10 = (char *)FUN_0052e1f0();
    if (pcVar10 == (char *)0x0) {
      iVar7 = -1;
    }
    else {
      local_28 = pcVar10 + 1;
      pcVar11 = pcVar10;
      do {
        cVar4 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar4 != '\0');
      iVar7 = (int)pcVar11 - (int)local_28;
    }
    local_3c = QString::fromAscii_helper(pcVar10,iVar7);
    local_8._0_1_ = 4;
    QLabel::setText(*(QLabel **)(in_ECX + 0xb0),(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    FUN_0052e070();
    FUN_0056bf70();
    local_8._0_1_ = 5;
    pcVar10 = (char *)FUN_0052e6c0();
    if (pcVar10 == (char *)0x0) {
      iVar7 = -1;
    }
    else {
      pcVar11 = pcVar10;
      do {
        cVar4 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar4 != '\0');
      iVar7 = (int)pcVar11 - (int)(pcVar10 + 1);
    }
    local_3c = QString::fromAscii_helper(pcVar10,iVar7);
    local_8._0_1_ = 6;
    this_00 = (QHostAddress *)
              QHostAddress::QHostAddress((QHostAddress *)&local_20,(QString *)&local_3c);
    local_8._0_1_ = 7;
    pQVar9 = (QString *)QHostAddress::toString(this_00);
    local_8._0_1_ = 8;
    QLabel::setText(*(QLabel **)(in_ECX + 0xc0),pQVar9);
    QString::~QString((QString *)&local_28);
    QHostAddress::~QHostAddress((QHostAddress *)&local_20);
    QString::~QString((QString *)&local_3c);
    FUN_0052e400();
    pQVar12 = (QListView *)FUN_00595419();
    local_8._0_1_ = 9;
    local_20 = pQVar12;
    if (pQVar12 == (QListView *)0x0) {
      pQVar12 = (QListView *)0x0;
    }
    else {
      QListView::QListView(pQVar12,*(QWidget **)(in_ECX + 0xe8));
      *(undefined ***)pQVar12 = QListView::vftable;
      *(undefined ***)(pQVar12 + 8) = QListView::vftable;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    QComboBox::setView(*(QComboBox **)(in_ECX + 0xe8),(QAbstractItemView *)pQVar12);
    QCoreApplication::instance();
    bVar5 = QGuiApplication::isRightToLeft();
    QVariant::QVariant(local_58,bVar5);
    local_8._0_1_ = 10;
    QObject::setProperty(*(QObject **)(in_ECX + 0xe8),"rtl",local_58);
    local_8 = (uint)local_8._1_3_ << 8;
    QVariant::~QVariant(local_58);
    QComboBox::clear(*(QComboBox **)(in_ECX + 0xe8));
    local_20 = (QListView *)QVariant::QVariant(local_58);
    local_8._0_1_ = 0xb;
    pQVar9 = (QString *)FUN_004ed050();
    pQVar1 = *(QComboBox **)(in_ECX + 0xe8);
    local_8._0_1_ = 0xc;
    iVar7 = QComboBox::count(pQVar1);
    pQVar13 = (QIcon *)QIcon::QIcon((QIcon *)&local_28);
    local_8._0_1_ = 0xd;
    QComboBox::insertItem(pQVar1,iVar7,pQVar13,pQVar9,(QVariant *)local_20);
    QIcon::~QIcon((QIcon *)&local_28);
    QString::~QString((QString *)&local_3c);
    QVariant::~QVariant(local_58);
    local_20 = (QListView *)QVariant::QVariant(local_58);
    local_8._0_1_ = 0xe;
    pQVar9 = (QString *)FUN_004ed050();
    local_8._0_1_ = 0xf;
    pQVar1 = *(QComboBox **)(local_44 + 0xe8);
    iVar7 = QComboBox::count(pQVar1);
    pQVar13 = (QIcon *)QIcon::QIcon((QIcon *)&local_28);
    local_8._0_1_ = 0x10;
    QComboBox::insertItem(pQVar1,iVar7,pQVar13,pQVar9,(QVariant *)local_20);
    QIcon::~QIcon((QIcon *)&local_28);
    QString::~QString((QString *)&local_3c);
    local_8 = (uint)local_8._1_3_ << 8;
    QVariant::~QVariant(local_58);
    this = local_44;
    FUN_00490b00();
    QDialog::setModal((QDialog *)this,false);
    *(undefined1 *)(local_18 + 0x3d9) = 1;
    iVar7 = FUN_0056bc90();
    QString::QString(local_30,(QString *)(iVar7 + 4));
    local_8._0_1_ = 0x11;
    local_50 = FamRT::CUniversalString::vftable;
    QString::~QString(local_4c);
    pQVar9 = (QString *)QLabel::text(*(QLabel **)(this + 0x6c));
    local_18 = CONCAT31(local_18._1_3_,0x20);
    local_8._0_1_ = 0x12;
    QChar::QChar(aQStack_b6 + -0x16,local_18);
    pQVar9 = (QString *)QString::arg(pQVar9,&local_20,local_30,0);
    local_8._0_1_ = 0x13;
    QLabel::setText(*(QLabel **)(this + 0x6c),pQVar9);
    QString::~QString((QString *)&local_20);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_28);
    QCoreApplication::instance();
    bVar5 = QGuiApplication::isRightToLeft();
    ppQVar16 = &local_20;
    local_18 = bVar5 + 1;
    pQVar9 = (QString *)QLabel::text(*(QLabel **)(this + 0x94));
    local_8._0_1_ = 0x14;
    bVar5 = QString::isRightToLeft(pQVar9);
    iVar7 = local_18;
    iVar14 = local_18;
    if (bVar5) {
      iVar14 = 1;
    }
    QLabel::setAlignment(*(QLabel **)(this + 0x94),iVar14,ppQVar16);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_20);
    piVar15 = &local_18;
    pQVar9 = (QString *)QLabel::text(*(QLabel **)(local_44 + 0xd4));
    local_8._0_1_ = 0x15;
    bVar5 = QString::isRightToLeft(pQVar9);
    iVar14 = iVar7;
    if (bVar5) {
      iVar14 = 1;
    }
    QLabel::setAlignment(*(QLabel **)(local_44 + 0xd4),iVar14,piVar15);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_18);
    piVar15 = &local_18;
    pQVar9 = (QString *)QLabel::text(*(QLabel **)(local_44 + 0xd4));
    local_8._0_1_ = 0x16;
    bVar5 = QString::isRightToLeft(pQVar9);
    if (bVar5) {
      iVar7 = 1;
    }
    QLabel::setAlignment(*(QLabel **)(local_44 + 0xd0),iVar7,piVar15);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_18);
    QLabel::setText(*(QLabel **)(local_44 + 0x94),local_30);
    pQVar9 = (QString *)FUN_0056eec0(&local_18);
    local_8._0_1_ = 0x17;
    QLabel::setText(*(QLabel **)(local_44 + 0xd4),pQVar9);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_18);
    FUN_00580400();
    FUN_004ecae0();
    local_8._0_1_ = 0x18;
    QLabel::setText(*(QLabel **)(local_44 + 0x104),(QString *)&local_48);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_48);
    pQVar9 = (QString *)FUN_004ec6f0();
    local_8._0_1_ = 0x19;
    QLabel::setText(*(QLabel **)(local_44 + 0x114),pQVar9);
    local_8._0_1_ = 0x11;
    QString::~QString((QString *)&local_40);
    ppvVar2 = *(void ***)(local_44 + 0xe8);
    local_38 = FUN_00490ff0;
    local_34 = (undefined4 *)0x0;
    local_1c = currentIndexChanged_exref;
    local_18 = 0;
    local_40 = (void **)FUN_0059547c();
    if (local_40 == (void **)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_40 = (void *)0x1;
      local_40[1] = FUN_00490c90;
      local_40[2] = local_38;
      local_40[3] = local_34;
      puVar6 = local_40;
    }
    QObject::connectImpl
              ((QObject *)&local_3c,ppvVar2,(QObject *)&local_1c,(void **)local_44,
               (QSlotObjectBase *)&local_38,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x1a;
    if (local_3c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    }
    local_8._0_1_ = 0x11;
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    local_38 = FUN_00490ea0;
    local_34 = (undefined4 *)0x0;
    local_1c = FUN_0051f8a0;
    local_18 = 0;
    if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112de90) {
      FUN_005955e4();
      if (DAT_0112de90 == -1) {
        local_8._0_1_ = 0x1b;
        _DAT_0112de84 = FUN_00491100();
        _DAT_0112de88 = FUN_0043d200();
        _DAT_0112de8c = 0;
        local_8._0_1_ = 0x11;
        FUN_0059559a();
      }
    }
    local_40 = (void **)FUN_0059547c();
    if (local_40 == (void **)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_40 = (void *)0x1;
      local_40[1] = FUN_00490d00;
      local_40[2] = local_38;
      local_40[3] = local_34;
      puVar6 = local_40;
    }
    QObject::connectImpl
              ((QObject *)&local_3c,(void **)&DAT_01130198,(QObject *)&local_1c,(void **)local_44,
               (QSlotObjectBase *)&local_38,(ConnectionType)puVar6,(int *)0x2,
               (QMetaObject *)&DAT_0112de84);
    local_8._0_1_ = 0x1c;
    if (local_3c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    }
    local_8._0_1_ = 0x11;
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    local_24 = clicked_exref;
    local_40 = *(void ***)(local_44 + 0x78);
    local_1c = close_exref;
    local_18 = 0;
    local_20 = (QListView *)0x0;
    local_34 = (undefined4 *)FUN_0059547c();
    if (local_34 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_34 = 1;
      local_34[1] = FUN_00438610;
      local_34[2] = local_1c;
      local_34[3] = local_18;
      puVar6 = local_34;
    }
    QObject::connectImpl
              ((QObject *)&local_3c,local_40,(QObject *)&local_24,(void **)local_44,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x1d;
    if (local_3c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    }
    local_8._0_1_ = 0x11;
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    local_2c = FUN_0051b3a0;
    local_28 = (char *)0x0;
    local_40 = (void **)FUN_0059547c();
    if (local_40 == (void **)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_40 = (void *)0x1;
      local_40[1] = FUN_00490ba0;
      local_40[2] = local_44;
      puVar6 = local_40;
    }
    QObject::connectImpl
              ((QObject *)&local_3c,(void **)&DAT_0112dff8,(QObject *)&local_2c,(void **)local_44,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,0x1f);
    if (local_3c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QString::~QString(local_30);
    in_ECX = local_44;
  }
  ExceptionList = local_10;
  return in_ECX;
}


// rea decompile_all
// name: FUN_00437ed0
// address: 0x437ed0
// body: available
// range: 0x437ed0-0x4382e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00437ed0(void)

{
  void **ppvVar1;
  QWidget *pQVar2;
  char cVar3;
  QString *pQVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  QWidget *in_ECX;
  undefined4 uStack_d8;
  QString *pQStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined3 uStack_c7;
  undefined4 uStack_c4;
  QString *pQStack_c0;
  QTypedArrayData<unsigned_short> **ppQStack_bc;
  QChar aQStack_a2 [14];
  undefined4 uStack_94;
  undefined4 uStack_90;
  QChar aQStack_5a [2];
  QString local_40 [4];
  QWidget *local_3c;
  QString local_38 [4];
  QString local_34 [4];
  QString local_30 [4];
  QTypedArrayData<unsigned_short> *local_2c;
  code *local_28;
  undefined4 local_24;
  QString local_20 [4];
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597ea6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_3c = in_ECX;
  FUN_0047ca50();
  local_8 = 0;
  *(undefined ***)in_ECX = CDlgAbout::vftable;
  *(undefined ***)(in_ECX + 8) = CDlgAbout::vftable;
  FUN_00438910();
  cVar3 = FUN_004f8140();
  if (cVar3 != '\0') {
    FUN_00508540();
    FUN_0047cef0();
    QWidget::setWindowFlags();
    local_2c = QString::fromAscii_helper("",0);
    local_8._0_1_ = 1;
    QWidget::setStyleSheet(in_ECX,(QString *)&local_2c);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_2c);
    QWidget::windowHandle(in_ECX);
    FUN_00508010();
    QLabel::text(*(QLabel **)(in_ECX + 0x8c));
    local_8._0_1_ = 2;
    local_2c = QString::fromAscii_helper("2.1.4952.2",10);
    local_34[0] = (QString)0x20;
    local_8._0_1_ = 3;
    QChar::QChar(aQStack_5a + -0xe);
    pQVar4 = (QString *)QString::arg(local_20);
    local_8._0_1_ = 4;
    QLabel::setText(*(QLabel **)(in_ECX + 0x8c),pQVar4);
    QString::~QString(local_30);
    local_8._0_1_ = 2;
    QString::~QString((QString *)&local_2c);
    puVar5 = (undefined4 *)FUN_00567390();
    pQVar4 = (QString *)QString::number(CONCAT44(*puVar5,local_30),puVar5[1]);
    local_8._0_1_ = 5;
    QLabel::setText(*(QLabel **)(in_ECX + 0xc4),pQVar4);
    local_8._0_1_ = 2;
    QString::~QString(local_30);
    uStack_90 = (QTypedArrayData<unsigned_short> **)0x438070;
    QCoreApplication::translate((char *)&local_24,"UrlBuilder","www.radmin-vpn.com",0);
    uStack_90 = (QTypedArrayData<unsigned_short> **)&local_18;
    local_8._0_1_ = 6;
    uStack_94 = 0x43807f;
    FUN_0050ea10();
    local_8._0_1_ = 7;
    pQVar4 = (QString *)QLabel::text(*(QLabel **)(local_3c + 0xa4));
    local_30[0] = (QString)0x20;
    local_8._0_1_ = 8;
    QChar::QChar(aQStack_a2 + 0x22);
    uStack_90 = &local_2c;
    uStack_94 = 0x4380c2;
    pQVar4 = (QString *)QString::arg(pQVar4);
    local_30[0] = (QString)0x20;
    local_8._0_1_ = 9;
    QChar::QChar((QChar *)&uStack_94);
    pQVar4 = (QString *)QString::arg(pQVar4);
    pQVar2 = local_3c;
    local_8._0_1_ = 10;
    QLabel::setText(*(QLabel **)(local_3c + 0xa4),pQVar4);
    QString::~QString(local_34);
    QString::~QString((QString *)&local_2c);
    QString::~QString(local_40);
    QString::~QString((QString *)&local_18);
    local_8._0_1_ = 2;
    QString::~QString((QString *)&local_24);
    ppQStack_bc = (QTypedArrayData<unsigned_short> **)0x438140;
    uVar6 = QCoreApplication::translate((char *)local_38,"UrlBuilder","Terms of use",0);
    ppQStack_bc = &local_2c;
    local_8._0_1_ = 0xb;
    pQStack_c0 = (QString *)0x43814f;
    uVar7 = FUN_0050f120();
    local_8._0_1_ = 0xc;
    pQVar4 = (QString *)QLabel::text(*(QLabel **)(pQVar2 + 0xcc));
    local_24._0_1_ = (QString)0x20;
    local_8._0_1_ = 0xd;
    QChar::QChar(aQStack_a2 + -10);
    ppQStack_bc = (QTypedArrayData<unsigned_short> **)0x7ea;
    pQStack_c0 = local_30;
    uStack_c4 = 0x438193;
    pQVar4 = (QString *)QString::arg(pQVar4);
    local_24._0_1_ = (QString)0x20;
    uStack_c8 = 0x20;
    uStack_c7 = local_24._1_3_;
    local_8._0_1_ = 0xe;
    uStack_cc = 0x4381a9;
    QChar::QChar((QChar *)&uStack_c4);
    uStack_cc = 0;
    pQStack_d4 = local_40;
    uStack_d8 = 0x4381ba;
    uStack_d0 = uVar7;
    pQVar4 = (QString *)QString::arg(pQVar4);
    local_24 = CONCAT31(local_24._1_3_,0x20);
    local_8._0_1_ = 0xf;
    QChar::QChar((QChar *)&uStack_d8,local_24);
    pQVar4 = (QString *)QString::arg(pQVar4,&local_18,uVar6,0);
    local_8._0_1_ = 0x10;
    QLabel::setText(*(QLabel **)(local_3c + 0xcc),pQVar4);
    QString::~QString((QString *)&local_18);
    QString::~QString(local_40);
    QString::~QString(local_30);
    QString::~QString(local_34);
    QString::~QString((QString *)&local_2c);
    local_8._0_1_ = 2;
    QString::~QString(local_38);
    local_28 = close_exref;
    local_24 = 0;
    local_1c = clicked_exref;
    ppvVar1 = *(void ***)(local_3c + 0x7c);
    local_18 = 0;
    puVar5 = (undefined4 *)FUN_0059547c();
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_00438610;
      puVar5[2] = local_28;
      puVar5[3] = local_24;
    }
    QObject::connectImpl
              ((QObject *)&local_2c,ppvVar1,(QObject *)&local_1c,(void **)local_3c,
               (QSlotObjectBase *)&local_28,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,0x11);
    if (local_2c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_2c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QString::~QString(local_20);
  }
  ExceptionList = local_10;
  return;
}


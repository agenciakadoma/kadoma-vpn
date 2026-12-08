// rea decompile_all
// name: FUN_00485760
// address: 0x485760
// body: available
// range: 0x485760-0x485a75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00485760(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  QVariant *this;
  undefined4 *puVar3;
  QRect *this_00;
  QPoint *pQVar4;
  QWidget *this_01;
  int in_ECX;
  QAbstractScrollArea *this_02;
  undefined4 uVar5;
  QVariant local_b0 [16];
  QVariant local_a0 [8];
  QPoint local_98 [4];
  undefined4 *local_94;
  QAction *local_90;
  QString local_8c [4];
  QString local_88 [4];
  QString local_84 [4];
  int local_80;
  QPoint local_7c [4];
  code *local_78;
  QPoint local_74 [16];
  QModelIndex local_64 [16];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a25e4;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_14 = uVar2;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_48 = param_1[1];
    local_4c = *param_1;
    local_34 = &local_4c;
    local_24 = &local_48;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dbf38,0,3,local_44);
  }
  (**(code **)(**(int **)(in_ECX + 0xf4) + 0xd8))(local_64,param_1,uVar2);
  bVar1 = QModelIndex::isValid(local_64);
  if (bVar1) {
    QMenu::QMenu((QMenu *)&local_2c,(QWidget *)0x0);
    local_8 = 0;
    QCoreApplication::instance();
    bVar1 = QGuiApplication::isRightToLeft();
    QVariant::QVariant(local_a0,bVar1);
    local_8._0_1_ = 1;
    QObject::setProperty((QObject *)&local_2c,"rtl",local_a0);
    local_8 = (uint)local_8._1_3_ << 8;
    QVariant::~QVariant(local_a0);
    QMetaObject::tr((QMetaObject *)&PTR_DAT_010a7300,(char *)local_84,"&Copy",0);
    local_8._0_1_ = 2;
    local_90 = QMenu::addAction((QMenu *)&local_2c,local_84);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString(local_84);
    this = (QVariant *)QModelIndex::data(local_64,(int)local_b0);
    puVar3 = &local_4c;
    local_8._0_1_ = 3;
    QVariant::toString(this);
    QVariant::~QVariant(local_b0);
    QString::QString((QString *)&local_48,(QString *)&local_4c);
    QString::QString(local_8c,(QString *)&local_48);
    local_78 = triggered_exref;
    local_8 = CONCAT31(local_8._1_3_,7);
    puVar3 = (undefined4 *)FUN_0059547c(0xc,puVar3);
    local_94 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      QString::QString(local_88,local_8c);
      *puVar3 = 1;
      puVar3[1] = FUN_00484d60;
      QString::QString((QString *)(puVar3 + 2),local_88);
      QString::~QString(local_88);
    }
    QObject::connectImpl
              ((QObject *)&local_80,(void **)local_90,(QObject *)&local_78,(void **)local_90,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x1,(QMetaObject *)0x0);
    QString::~QString(local_8c);
    QString::~QString((QString *)&local_48);
    local_8._0_1_ = 8;
    if (local_80 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_80);
    }
    local_8 = CONCAT31(local_8._1_3_,5);
    QMetaObject::Connection::~Connection((Connection *)&local_80);
    pQVar4 = local_74;
    uVar5 = 0;
    this_00 = (QRect *)QWidget::contentsRect(*(QWidget **)(in_ECX + 0xf4));
    bVar1 = QRect::contains(this_00,pQVar4,SUB41(param_1,0));
    this_02 = *(QAbstractScrollArea **)(in_ECX + 0xf4);
    if (bVar1) {
      pQVar4 = local_98;
    }
    else {
      (**(code **)(*(int *)this_02 + 0xd4))(local_64,0,uVar5);
      (**(code **)(**(int **)(in_ECX + 0xf4) + 0xd0))(local_74,local_64);
      QRect::center((QRect *)local_74);
      this_02 = *(QAbstractScrollArea **)(in_ECX + 0xf4);
      pQVar4 = local_7c;
    }
    this_01 = QAbstractScrollArea::viewport(this_02);
    puVar3 = (undefined4 *)QWidget::mapToGlobal(this_01,pQVar4);
    local_54 = *puVar3;
    local_50 = puVar3[1];
    QMenu::exec((QMenu *)&local_2c,(QPoint *)&local_54,(QAction *)0x0);
    QString::~QString((QString *)&local_4c);
    QMenu::~QMenu((QMenu *)&local_2c);
  }
  ExceptionList = local_10;
  return;
}


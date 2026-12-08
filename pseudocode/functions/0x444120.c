// rea decompile_all
// name: FUN_00444120
// address: 0x444120
// body: available
// range: 0x444120-0x44516b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00444120(QObject *param_1)

{
  QQmlApplicationEngine *pQVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  QQmlContext *pQVar5;
  QVariant *pQVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  Connection *pCVar10;
  QQmlApplicationEngine *pQVar11;
  QQmlApplicationEngine *pQVar12;
  QQmlApplicationEngine *in_ECX;
  QString *pQVar13;
  QVariant local_104 [16];
  QVariant local_f4 [20];
  QQmlApplicationEngine *local_e0;
  QQmlApplicationEngine *local_dc;
  QTypedArrayData<unsigned_short> *local_d8;
  QTypedArrayData<unsigned_short> *local_d4;
  QTypedArrayData<unsigned_short> *local_d0;
  QMetaObject *local_cc;
  QObject *local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  QQmlApplicationEngine *local_ac;
  int local_a8;
  QQmlContext *local_a4;
  QQmlApplicationEngine *local_a0;
  QTypedArrayData<unsigned_short> *local_9c;
  QTypedArrayData<unsigned_short> *local_98;
  QTypedArrayData<unsigned_short> *local_94;
  QTypedArrayData<unsigned_short> *local_90;
  QTypedArrayData<unsigned_short> *local_8c;
  QTypedArrayData<unsigned_short> *local_88;
  QTypedArrayData<unsigned_short> *local_84;
  QTypedArrayData<unsigned_short> *local_80;
  QTypedArrayData<unsigned_short> *local_7c;
  code *local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  code *local_3c;
  QObject *local_38;
  undefined1 local_34 [16];
  QTypedArrayData<unsigned_short> **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059a318;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_c8 = param_1;
  local_a0 = in_ECX;
  QQmlApplicationEngine::QQmlApplicationEngine(in_ECX,param_1);
  local_8 = 0;
  *(undefined ***)in_ECX = CChatEngine::vftable;
  FUN_00447f70(0);
  local_e0 = in_ECX + 0x14;
  local_8._0_1_ = 1;
  FUN_00448de0(0,in_ECX + 0xc);
  local_dc = in_ECX + 0x2c;
  local_8._0_1_ = 2;
  FUN_0046e430(0);
  local_8._0_1_ = 3;
  FUN_00451ab0(0);
  local_8._0_1_ = 4;
  FUN_00477860(0);
  local_ac = in_ECX + 0x98;
  local_8._0_1_ = 5;
  FUN_00479510(0,in_ECX + 0x80);
  local_38 = (QObject *)(in_ECX + 0xa4);
  local_8._0_1_ = 6;
  QObject::QObject(local_38,(QObject *)0x0);
  *(undefined ***)(in_ECX + 0xa4) = CClipboardHelper::vftable;
  local_38 = (QObject *)(in_ECX + 0xac);
  local_8._0_1_ = 7;
  QObject::QObject(local_38,(QObject *)0x0);
  *(undefined ***)(in_ECX + 0xac) = CEmojiHelper::vftable;
  pQVar1 = in_ECX + 0xb4;
  local_8._0_1_ = 8;
  local_38 = (QObject *)pQVar1;
  QQmlApplicationEngine::QQmlApplicationEngine(pQVar1,(QObject *)0x0);
  local_8._0_1_ = 9;
  FUN_00475d70();
  local_8._0_1_ = 10;
  FUN_00475ac0(0);
  local_8._0_1_ = 0xb;
  *(undefined2 *)(in_ECX + 0xd4) = 0;
  in_ECX[0xd6] = (QQmlApplicationEngine)0x0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  if (local_c8 == (QObject *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_7c;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9190,0,2,local_34);
  }
  local_3c = (code *)FUN_00595419(0x68,&DAT_010bba89);
  local_8._0_1_ = 0xc;
  if (local_3c == (code *)0x0) {
    DAT_0112ddb4 = (undefined4 *)0x0;
  }
  else {
    DAT_0112ddb4 = (undefined4 *)FUN_0045f340();
  }
  local_8._0_1_ = 0xb;
  QByteArray::QByteArray((QByteArray *)&local_c4,"Dense",-1);
  local_8._0_1_ = 0xd;
  qputenv("QT_QUICK_CONTROLS_MATERIAL_VARIANT",(QByteArray *)&local_c4);
  local_8._0_1_ = 0xb;
  QByteArray::~QByteArray((QByteArray *)&local_c4);
  local_d4 = QString::fromAscii_helper("Material",8);
  local_8._0_1_ = 0xe;
  QQuickStyle::setStyle((QString *)&local_d4);
  QString::~QString((QString *)&local_d4);
  local_3c = (code *)FUN_00595419(0x30,&DAT_010bba89);
  local_8._0_1_ = 0xf;
  if (local_3c == (code *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00474990(in_ECX);
  }
  local_8._0_1_ = 0xb;
  *(int *)(in_ECX + 0xe0) = iVar4;
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  QQmlEngine::setIncubationController((QQmlEngine *)pQVar1,(QQmlIncubationController *)(iVar4 + 8));
  FUN_00470550(in_ECX + 0x3c);
  local_80 = (QTypedArrayData<unsigned_short> *)FUN_0046fa60;
  local_98 = (QTypedArrayData<unsigned_short> *)FUN_005118e0;
  local_3c = (code *)FUN_0059547c(0xc);
  if (local_3c == (code *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_3c = 1;
    *(code **)((int)local_3c + 4) = FUN_00446b50;
    *(QTypedArrayData<unsigned_short> **)((int)local_3c + 8) = local_80;
    puVar8 = (undefined4 *)local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_a8,(void **)(in_ECX + 0x14),(QObject *)&local_98,
             (void **)(in_ECX + 0x2c),(QSlotObjectBase *)&local_80,(ConnectionType)puVar8,(int *)0x0
             ,(QMetaObject *)0x0);
  local_8._0_1_ = 0x10;
  if (local_a8 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_a8);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_a8);
  local_84 = (QTypedArrayData<unsigned_short> *)FUN_00478340;
  local_94 = (QTypedArrayData<unsigned_short> *)FUN_005118e0;
  local_3c = (code *)FUN_0059547c(0xc);
  if (local_3c == (code *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_3c = 1;
    *(code **)((int)local_3c + 4) = FUN_00446c10;
    *(QTypedArrayData<unsigned_short> **)((int)local_3c + 8) = local_84;
    puVar8 = (undefined4 *)local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_c0,(void **)(in_ECX + 0x14),(QObject *)&local_94,
             (void **)(in_ECX + 0x80),(QSlotObjectBase *)&local_84,(ConnectionType)puVar8,(int *)0x0
             ,(QMetaObject *)0x0);
  local_8._0_1_ = 0x11;
  if (local_c0 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_c0);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_c0);
  local_9c = (QTypedArrayData<unsigned_short> *)FUN_005118e0;
  local_3c = (code *)FUN_0059547c(0xc);
  if (local_3c == (code *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_3c = 1;
    *(code **)((int)local_3c + 4) = FUN_004464e0;
    *(QQmlApplicationEngine **)((int)local_3c + 8) = in_ECX;
    puVar8 = (undefined4 *)local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_bc,(void **)(in_ECX + 0x14),(QObject *)&local_9c,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x12;
  if (local_bc != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_bc);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_bc);
  local_88 = (QTypedArrayData<unsigned_short> *)FUN_004459a0;
  local_50 = FUN_0051ad20;
  local_4c = 0;
  local_3c = (code *)FUN_0059547c(0xc);
  if (local_3c == (code *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_3c = 1;
    *(code **)((int)local_3c + 4) = FUN_00446980;
    *(QTypedArrayData<unsigned_short> **)((int)local_3c + 8) = local_88;
    puVar8 = (undefined4 *)local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_b8,(void **)&DAT_0112dff8,(QObject *)&local_50,(void **)in_ECX,
             (QSlotObjectBase *)&local_88,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x13;
  if (local_b8 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_b8);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  local_8c = (QTypedArrayData<unsigned_short> *)FUN_004459a0;
  local_3c = FUN_00521320;
  local_cc = (QMetaObject *)FUN_00447e40();
  local_d8 = (QTypedArrayData<unsigned_short> *)FUN_0059547c(0xc);
  if (local_d8 == (QTypedArrayData<unsigned_short> *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_d8 = 1;
    *(code **)((int)local_d8 + 4) = FUN_00446980;
    *(QTypedArrayData<unsigned_short> **)((int)local_d8 + 8) = local_8c;
    puVar8 = (undefined4 *)local_d8;
  }
  QObject::connectImpl
            ((QObject *)&local_b4,(void **)&DAT_01130670,(QObject *)&local_3c,(void **)in_ECX,
             (QSlotObjectBase *)&local_8c,(ConnectionType)puVar8,(int *)0x2,local_cc);
  local_8._0_1_ = 0x14;
  if (local_b4 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_b4);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_b4);
  local_90 = (QTypedArrayData<unsigned_short> *)FUN_004473a0;
  local_48 = FUN_0051b1a0;
  local_44 = 0;
  local_cc = (QMetaObject *)FUN_0059547c(0xc);
  if (local_cc == (QMetaObject *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_cc = 1;
    *(code **)((int)local_cc + 4) = FUN_004469f0;
    *(QTypedArrayData<unsigned_short> **)((int)local_cc + 8) = local_90;
    puVar8 = (undefined4 *)local_cc;
  }
  QObject::connectImpl
            ((QObject *)&local_b0,(void **)&DAT_0112dff8,(QObject *)&local_48,(void **)in_ECX,
             (QSlotObjectBase *)&local_90,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x15;
  if (local_b0 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_b0);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_b0);
  FUN_004435c0("settings.ChatColorScheme",1,0,"ChatColorScheme");
  FUN_004438d0("documentHandler",1,0,"DocumentHandler");
  FUN_00443be0("mentionModel",1,0,"CMentionsModel");
  local_d0 = QString::fromAscii_helper("Error: only enums",0x11);
  local_8._0_1_ = 0x16;
  qmlRegisterUncreatableMetaObject
            ((QMetaObject *)&DAT_010a3b90,"RvpnQmlEnums",1,0,"RvpnQmlEnums",(QString *)&local_d0);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_d0);
  pQVar5 = QQmlEngine::rootContext((QQmlEngine *)(in_ECX + 0xb4));
  if (pQVar5 == (QQmlContext *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_a4 = pQVar5;
  local_d8 = QString::fromAscii_helper("_DEBUG",6);
  local_8._0_1_ = 0x17;
  pQVar6 = (QVariant *)QVariant::QVariant(local_f4,false);
  local_8._0_1_ = 0x18;
  QQmlContext::setContextProperty(pQVar5,(QString *)&local_d8,pQVar6);
  QVariant::~QVariant(local_f4);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_d8);
  local_cc = (QMetaObject *)QString::fromAscii_helper("ALLOWLONGMESSAGES",0x11);
  local_8._0_1_ = 0x19;
  pQVar6 = (QVariant *)QVariant::QVariant(local_104,false);
  pQVar13 = (QString *)&local_cc;
  local_8._0_1_ = 0x1a;
  pQVar5 = QQmlEngine::rootContext((QQmlEngine *)local_38);
  QQmlContext::setContextProperty(pQVar5,pQVar13,pQVar6);
  QVariant::~QVariant(local_104);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  QString::~QString((QString *)&local_cc);
  piVar7 = (int *)FUN_00433ea0(&DAT_0112dcb8);
  if (*piVar7 == 0) {
    local_38 = (QObject *)FUN_00442fc0("SUserInfo",0xffffffff,1);
    puVar8 = (undefined4 *)FUN_0043aea0(&DAT_0112dcb8);
    uVar9 = FUN_0043aeb0(&local_38);
    *puVar8 = uVar9;
  }
  local_d0 = QString::fromAscii_helper("g_State",7);
  pQVar5 = local_a4;
  local_8._0_1_ = 0x1b;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_d0,(QObject *)&DAT_0112dff8);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_d0);
  local_90 = QString::fromAscii_helper("chatModel",9);
  local_8._0_1_ = 0x1c;
  QQmlContext::setContextProperty(pQVar5,(QString *)&local_90,(QObject *)local_dc);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_90);
  local_8c = QString::fromAscii_helper("chatModelList",0xd);
  local_8._0_1_ = 0x1d;
  QQmlContext::setContextProperty(pQVar5,(QString *)&local_8c,(QObject *)local_e0);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_8c);
  local_88 = QString::fromAscii_helper("userModelList",0xd);
  local_8._0_1_ = 0x1e;
  QQmlContext::setContextProperty(pQVar5,(QString *)&local_88,(QObject *)local_ac);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_88);
  local_84 = QString::fromAscii_helper("engine",6);
  pQVar1 = local_a0;
  local_8._0_1_ = 0x1f;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_84,(QObject *)local_a0);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_84);
  local_80 = QString::fromAscii_helper("clipboardHelper",0xf);
  local_8._0_1_ = 0x20;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_80,(QObject *)(local_a0 + 0xa4));
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_80);
  local_d4 = QString::fromAscii_helper("theme",5);
  local_8._0_1_ = 0x21;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_d4,(QObject *)&DAT_011305b0);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_d4);
  local_9c = QString::fromAscii_helper("emojiModel",10);
  local_8._0_1_ = 0x22;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_9c,(QObject *)DAT_0112ddb4);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_9c);
  local_94 = QString::fromAscii_helper("emojiHelper",0xb);
  local_8._0_1_ = 0x23;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_94,(QObject *)(local_a0 + 0xac));
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_94);
  local_98 = QString::fromAscii_helper("textMeasurer",0xc);
  local_8._0_1_ = 0x24;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_98,(QObject *)(local_a0 + 0xcc));
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_98);
  local_7c = QString::fromAscii_helper("appSettings",0xb);
  local_8._0_1_ = 0x25;
  QQmlContext::setContextProperty(local_a4,(QString *)&local_7c,(QObject *)&DAT_011305a8);
  local_8._0_1_ = 0xb;
  QString::~QString((QString *)&local_7c);
  pCVar10 = (Connection *)
            FUN_00442c20(&local_a0,(QObject *)(local_a0 + 0xc),rowsInserted_exref,local_a0,
                         FUN_00447af0,0);
  local_8._0_1_ = 0x26;
  if (*(int *)pCVar10 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar10);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_a0);
  pCVar10 = (Connection *)
            FUN_00442c20(&local_ac,(QObject *)(local_a0 + 0xc),rowsRemoved_exref,local_a0,
                         FUN_00447af0,0);
  local_8._0_1_ = 0x27;
  if (*(int *)pCVar10 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar10);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_ac);
  pCVar10 = (Connection *)
            FUN_00442b90(&local_e0,&DAT_0112dff8,FUN_0057d620,0,local_a0,FUN_00447af0,0);
  local_8._0_1_ = 0x28;
  if (*(int *)pCVar10 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar10);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_e0);
  pCVar10 = (Connection *)
            FUN_00442b90(&local_dc,&DAT_0112dff8,FUN_0057d640,0,local_a0,FUN_00447af0,0);
  local_8._0_1_ = 0x29;
  if (*(int *)pCVar10 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar10);
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_dc);
  local_48 = FUN_0051fc50;
  local_44 = 0;
  pQVar11 = (QQmlApplicationEngine *)FUN_0059547c(0xc);
  if (pQVar11 == (QQmlApplicationEngine *)0x0) {
    pQVar12 = (QQmlApplicationEngine *)0x0;
  }
  else {
    *(undefined4 *)pQVar11 = 1;
    *(code **)(pQVar11 + 4) = FUN_00446620;
    *(QQmlApplicationEngine **)(pQVar11 + 8) = local_a0;
    pQVar12 = pQVar11;
  }
  local_a0 = pQVar11;
  QObject::connectImpl
            ((QObject *)&local_b0,(void **)&DAT_01130198,(QObject *)&local_48,(void **)pQVar1,
             (QSlotObjectBase *)0x0,(ConnectionType)pQVar12,(int *)0x2,(QMetaObject *)&DAT_01112028)
  ;
  local_8 = CONCAT31(local_8._1_3_,0x2a);
  if (local_b0 == 0) {
LAB_00444ca3:
    local_7c = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b0);
    local_7c = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar2) goto LAB_00444ca3;
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_b0);
  if (local_7c == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_50 = FUN_0051e530;
  local_4c = 0;
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dcc8) &&
     (FUN_005955e4(&DAT_0112dcc8), DAT_0112dcc8 == -1)) {
    local_8._0_1_ = 0x2b;
    _DAT_0112dcbc = FUN_00447a80();
    _DAT_0112dcc0 = FUN_0043d200();
    _DAT_0112dcc4 = 0;
    local_8._0_1_ = 0xb;
    FUN_0059559a(&DAT_0112dcc8);
  }
  local_a0 = (QQmlApplicationEngine *)FUN_0059547c(0xc);
  if (local_a0 == (QQmlApplicationEngine *)0x0) {
    pQVar11 = (QQmlApplicationEngine *)0x0;
  }
  else {
    *(undefined4 *)local_a0 = 1;
    *(code **)(local_a0 + 4) = FUN_00446920;
    *(QQmlApplicationEngine **)(local_a0 + 8) = pQVar1;
    pQVar11 = local_a0;
  }
  QObject::connectImpl
            ((QObject *)&local_b4,(void **)&DAT_01130198,(QObject *)&local_50,(void **)pQVar1,
             (QSlotObjectBase *)0x0,(ConnectionType)pQVar11,(int *)0x2,(QMetaObject *)&DAT_0112dcbc)
  ;
  local_8 = CONCAT31(local_8._1_3_,0x2c);
  if (local_b4 == 0) {
LAB_00444d5f:
    local_7c = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b4);
    local_7c = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar2) goto LAB_00444d5f;
  }
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_b4);
  if (local_7c == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_40 = FUN_0051ae10;
  local_3c = (code *)0x0;
  local_a0 = (QQmlApplicationEngine *)FUN_0059547c(0xc);
  if (local_a0 == (QQmlApplicationEngine *)0x0) {
    pQVar11 = (QQmlApplicationEngine *)0x0;
  }
  else {
    *(undefined4 *)local_a0 = 1;
    *(code **)(local_a0 + 4) = FUN_00446570;
    *(QQmlApplicationEngine **)(local_a0 + 8) = pQVar1;
    pQVar11 = local_a0;
  }
  QObject::connectImpl
            ((QObject *)&local_b8,(void **)&DAT_0112dff8,(QObject *)&local_40,(void **)pQVar1,
             (QSlotObjectBase *)0x0,(ConnectionType)pQVar11,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2d);
  if (local_b8 != 0) {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b8);
    local_7c = (QTypedArrayData<unsigned_short> *)0x0;
    if (bVar2) goto LAB_00444dff;
  }
  local_7c = (QTypedArrayData<unsigned_short> *)0xffffffff;
LAB_00444dff:
  local_8._0_1_ = 0xb;
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  if (local_7c != (QTypedArrayData<unsigned_short> *)0xffffffff) {
    local_7c = (QTypedArrayData<unsigned_short> *)FUN_00447320;
    local_78 = FUN_0051bf50;
    local_74 = 0;
    local_a0 = (QQmlApplicationEngine *)FUN_0059547c(0xc);
    if (local_a0 == (QQmlApplicationEngine *)0x0) {
      pQVar11 = (QQmlApplicationEngine *)0x0;
    }
    else {
      *(undefined4 *)local_a0 = 1;
      *(code **)(local_a0 + 4) = FUN_00446a50;
      *(QTypedArrayData<unsigned_short> **)(local_a0 + 8) = local_7c;
      pQVar11 = local_a0;
    }
    QObject::connectImpl
              ((QObject *)&local_bc,(void **)local_c8,(QObject *)&local_78,(void **)pQVar1,
               (QSlotObjectBase *)&local_7c,(ConnectionType)pQVar11,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x2e;
    if (local_bc != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_bc);
    }
    local_8._0_1_ = 0xb;
    QMetaObject::Connection::~Connection((Connection *)&local_bc);
    local_7c = (QTypedArrayData<unsigned_short> *)FUN_00463ba0;
    local_a0 = (QQmlApplicationEngine *)DAT_0112ddb4;
    local_70 = FUN_0051bf50;
    local_6c = 0;
    local_ac = (QQmlApplicationEngine *)FUN_0059547c(0xc);
    if (local_ac == (QQmlApplicationEngine *)0x0) {
      pQVar11 = (QQmlApplicationEngine *)0x0;
    }
    else {
      *(undefined4 *)local_ac = 1;
      *(code **)(local_ac + 4) = FUN_00446b00;
      *(QTypedArrayData<unsigned_short> **)(local_ac + 8) = local_7c;
      pQVar11 = local_ac;
    }
    QObject::connectImpl
              ((QObject *)&local_c0,(void **)local_c8,(QObject *)&local_70,(void **)local_a0,
               (QSlotObjectBase *)&local_7c,(ConnectionType)pQVar11,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x2f;
    if (local_c0 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_c0);
    }
    local_8._0_1_ = 0xb;
    QMetaObject::Connection::~Connection((Connection *)&local_c0);
    local_7c = (QTypedArrayData<unsigned_short> *)FUN_00463b70;
    local_a0 = (QQmlApplicationEngine *)DAT_0112ddb4;
    local_68 = FUN_0051bed0;
    local_64 = 0;
    local_ac = (QQmlApplicationEngine *)FUN_0059547c(0xc);
    if (local_ac == (QQmlApplicationEngine *)0x0) {
      pQVar11 = (QQmlApplicationEngine *)0x0;
    }
    else {
      *(undefined4 *)local_ac = 1;
      *(code **)(local_ac + 4) = FUN_00446aa0;
      *(QTypedArrayData<unsigned_short> **)(local_ac + 8) = local_7c;
      pQVar11 = local_ac;
    }
    QObject::connectImpl
              ((QObject *)&local_a8,(void **)local_c8,(QObject *)&local_68,(void **)local_a0,
               (QSlotObjectBase *)&local_7c,(ConnectionType)pQVar11,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x30;
    if (local_a8 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_a8);
    }
    local_8._0_1_ = 0xb;
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    local_60 = FUN_0051be60;
    local_5c = 0;
    local_a0 = (QQmlApplicationEngine *)FUN_0059547c(0xc);
    if (local_a0 == (QQmlApplicationEngine *)0x0) {
      pQVar11 = (QQmlApplicationEngine *)0x0;
    }
    else {
      *(undefined4 *)local_a0 = 1;
      *(code **)(local_a0 + 4) = FUN_00446440;
      *(QQmlApplicationEngine **)(local_a0 + 8) = pQVar1;
      pQVar11 = local_a0;
    }
    QObject::connectImpl
              ((QObject *)&local_a4,(void **)local_c8,(QObject *)&local_60,(void **)pQVar1,
               (QSlotObjectBase *)0x0,(ConnectionType)pQVar11,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x31;
    if (local_a4 != (QQmlContext *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_a4);
    }
    local_8._0_1_ = 0xb;
    QMetaObject::Connection::~Connection((Connection *)&local_a4);
    local_58 = FUN_0051f5c0;
    local_54 = 0;
    local_a0 = (QQmlApplicationEngine *)FUN_00447e40();
    local_ac = (QQmlApplicationEngine *)FUN_0059547c(0xc);
    if (local_ac == (QQmlApplicationEngine *)0x0) {
      pQVar11 = (QQmlApplicationEngine *)0x0;
    }
    else {
      *(undefined4 *)local_ac = 1;
      *(code **)(local_ac + 4) = FUN_004466e0;
      *(QQmlApplicationEngine **)(local_ac + 8) = pQVar1;
      pQVar11 = local_ac;
    }
    QObject::connectImpl
              ((QObject *)&local_c4,(void **)&DAT_01130198,(QObject *)&local_58,(void **)pQVar1,
               (QSlotObjectBase *)0x0,(ConnectionType)pQVar11,(int *)0x2,(QMetaObject *)local_a0);
    local_8._0_1_ = 0x32;
    if (local_c4 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_c4);
    }
    local_8 = CONCAT31(local_8._1_3_,0xb);
    QMetaObject::Connection::~Connection((Connection *)&local_c4);
    cVar3 = FUN_00467970();
    if (cVar3 != '\0') {
      FUN_0046c460();
    }
  }
  ExceptionList = local_10;
  return;
}


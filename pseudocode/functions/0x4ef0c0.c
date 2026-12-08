// rea decompile_all
// name: FUN_004ef0c0
// address: 0x4ef0c0
// body: available
// range: 0x4ef0c0-0x4ef40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_004ef0c0(undefined4 param_1,int param_2,void *param_3)

{
  void **ppvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  QTextDocumentFragment *this;
  QString *pQVar6;
  void **in_ECX;
  void *extraout_ECX;
  void *pvVar7;
  QChar aQStackY_158 [128];
  undefined4 uStack_b0;
  uint uStack_ac;
  QTypedArrayData<unsigned_short> *local_98;
  undefined1 local_94 [8];
  code *local_8c;
  undefined4 local_88;
  QString local_84 [4];
  QString local_80 [4];
  QString local_7c [4];
  void *local_78;
  void *local_74;
  undefined **local_70;
  void **local_6c;
  void *local_68;
  undefined1 local_64 [16];
  undefined ***local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b05ca;
  local_10 = ExceptionList;
  uStack_ac = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  local_98 = (QTypedArrayData<unsigned_short> *)param_2;
  uStack_b0 = (QString *)0x0;
  local_68 = param_3;
  local_6c = in_ECX;
  local_14 = uStack_ac;
  FUN_004ed2c0();
  ppvVar1 = in_ECX + 0x18;
  *in_ECX = CApplicantToast::vftable;
  in_ECX[2] = CApplicantToast::vftable;
  local_8 = 0;
  *ppvVar1 = (void *)0x0;
  in_ECX[0x19] = (void *)0x0;
  in_ECX[0x1a] = (void *)0x0;
  in_ECX[0x1b] = (void *)0x0;
  in_ECX[0x1c] = (void *)0x0;
  in_ECX[0x1d] = (void *)0x0;
  if ((local_68 != (void *)0x0) && (local_98 != (QTypedArrayData<unsigned_short> *)0x0)) {
    uStack_b0 = (QString *)local_94;
    puVar4 = (undefined4 *)FUN_0056ee80();
    pvVar7 = (void *)puVar4[1];
    pvVar2 = (void *)puVar4[2];
    pvVar3 = (void *)puVar4[3];
    local_98 = (QTypedArrayData<unsigned_short> *)((int)local_98 + 0x10);
    *ppvVar1 = (void *)*puVar4;
    in_ECX[0x19] = pvVar7;
    in_ECX[0x1a] = pvVar2;
    in_ECX[0x1b] = pvVar3;
    uStack_b0 = (QString *)0x4ef18b;
    puVar4 = (undefined4 *)FUN_0056bfe0();
    pvVar7 = (void *)*puVar4;
    pvVar2 = (void *)puVar4[1];
    in_ECX[0x1c] = pvVar7;
    in_ECX[0x1d] = pvVar2;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_68 = in_ECX[6];
      local_70 = in_ECX[7];
      local_54 = &local_70;
      local_44 = &local_68;
      local_24 = &local_78;
      uStack_b0 = (QString *)local_64;
      local_6c = (void **)0x0;
      local_50 = 0;
      local_4c = 8;
      local_48 = 0;
      local_40 = 0;
      local_3c = 4;
      local_38 = 0;
      local_30 = 0;
      local_2c = 0x10;
      local_28 = 0;
      local_20 = 0;
      local_1c = 8;
      local_18 = 0;
      local_78 = pvVar7;
      local_74 = pvVar2;
      local_34 = ppvVar1;
      FUN_0043ae20();
      pvVar7 = extraout_ECX;
    }
    uStack_b0 = pvVar7;
    FUN_004ed050();
    FUN_004ee210();
    uStack_b0 = (QString *)&local_70;
    iVar5 = FUN_0056bc90();
    uStack_b0 = (QString *)(iVar5 + 4);
    local_8._0_1_ = 1;
    this = (QTextDocumentFragment *)QTextDocumentFragment::fromHtml((QString *)&local_68);
    uStack_b0 = local_84;
    local_8._0_1_ = 2;
    QTextDocumentFragment::toPlainText(this);
    QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)&local_68);
    local_8._0_1_ = 5;
    local_70 = FamRT::CUniversalString::vftable;
    QString::~QString((QString *)&local_6c);
    local_98 = QString::fromAscii_helper("<b>%1</b>",9);
    local_68._0_1_ = (QString)0x20;
    local_8._0_1_ = 6;
    QChar::QChar((QChar *)(local_94 + -0x20));
    QString::arg((QString *)&local_98);
    local_8._0_1_ = 8;
    QString::~QString((QString *)&local_98);
    pQVar6 = (QString *)
             QCoreApplication::translate((char *)&local_6c,"Toast","%1 is waiting for approval.",0);
    local_68 = (void *)CONCAT31(local_68._1_3_,0x20);
    local_8._0_1_ = 9;
    QChar::QChar(aQStackY_158 + 0x90,local_68);
    QString::arg(pQVar6,local_7c,local_80,0);
    local_8._0_1_ = 0xb;
    uStack_b0 = (QString *)0x4ef33e;
    QString::~QString((QString *)&local_6c);
    QString::QString((QString *)&uStack_b0,local_7c);
    FUN_004ee0a0();
    uStack_b0 = (QString *)0xc;
    local_8c = FUN_00520550;
    local_88 = 0;
    puVar4 = (undefined4 *)FUN_0059547c();
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 1;
      puVar4[1] = FUN_004ef450;
      puVar4[2] = in_ECX;
    }
    uStack_b0 = (QString *)&DAT_0111cd24;
    QObject::connectImpl
              ((QObject *)&local_74,in_ECX,(QObject *)&local_8c,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,0xc);
    if (local_74 != (void *)0x0) {
      uStack_b0 = (QString *)0x4ef3c9;
      QMetaObject::Connection::isConnected_helper((Connection *)&local_74);
    }
    uStack_b0 = (QString *)0x4ef3d2;
    QMetaObject::Connection::~Connection((Connection *)&local_74);
    uStack_b0 = (QString *)0x4ef3db;
    QString::~QString(local_7c);
    uStack_b0 = (QString *)0x4ef3e4;
    QString::~QString(local_80);
    uStack_b0 = (QString *)0x4ef3ed;
    QString::~QString(local_84);
  }
  ExceptionList = local_10;
  return in_ECX;
}


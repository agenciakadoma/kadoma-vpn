// rea decompile_all
// name: FUN_0050ebd0
// address: 0x50ebd0
// body: available
// range: 0x50ebd0-0x50ee19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0050ebd0(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QString *pQVar1;
  QString *pQVar2;
  undefined4 uStack_c4;
  QString *pQStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  QChar aQStack_aa [14];
  undefined4 uStack_9c;
  QString *pQStack_98;
  QString *pQStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined3 uStack_8b;
  undefined4 uStack_88;
  undefined4 uStack_84;
  QChar aQStack_5a [2];
  QString local_44 [4];
  undefined4 local_40;
  QString *local_3c;
  QTypedArrayData<unsigned_short> *local_38;
  undefined4 local_34;
  QString local_30 [4];
  QString local_2c [4];
  QString local_28 [8];
  QTypedArrayData<unsigned_short> *local_20;
  undefined1 local_1c;
  undefined3 uStack_1b;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b42a9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_3c = param_1;
  local_34 = param_3;
  local_8 = 0;
  local_40 = 0;
  FUN_00435910();
  QString::fromAscii_helper("en_us",5);
  pQVar1 = (QString *)FUN_00435bd0();
  QString::QString(local_18,pQVar1);
  local_8 = 1;
  local_20 = QString::fromAscii_helper("2.1.4952.2",10);
  local_8._0_1_ = 2;
  QCoreApplication::translate((char *)local_28,"UrlBuilder","www.radmin-vpn.com",0);
  local_8._0_1_ = 3;
  uStack_84 = (QString *)0x50ec92;
  local_38 = QString::fromAscii_helper("http://%1/%2?lng=%3&ver=%4",0x1a);
  local_1c = 0x20;
  local_8._0_1_ = 4;
  QChar::QChar(aQStack_5a + -6);
  pQVar1 = (QString *)QString::arg((QString *)&local_38);
  local_1c = 0x20;
  local_8._0_1_ = 5;
  QChar::QChar(aQStack_5a + -0x1a);
  uStack_84 = local_2c;
  uStack_88 = 0x50ecde;
  pQVar1 = (QString *)QString::arg(pQVar1);
  local_8._0_1_ = 6;
  local_1c = 0x20;
  uStack_8c = 0x20;
  uStack_8b = uStack_1b;
  uStack_90 = 0x50ecf4;
  QChar::QChar((QChar *)&uStack_88);
  uStack_90 = 0;
  pQStack_94 = local_18;
  pQStack_98 = local_44;
  uStack_9c = 0x50ed02;
  pQVar2 = (QString *)QString::arg(pQVar1);
  _local_1c = CONCAT31(uStack_1b,0x20);
  local_8._0_1_ = 7;
  QChar::QChar((QChar *)&uStack_9c);
  pQVar1 = local_3c;
  QString::arg(pQVar2);
  local_40 = 1;
  QString::~QString(local_44);
  QString::~QString(local_2c);
  QString::~QString(local_30);
  QString::~QString((QString *)&local_38);
  QString::~QString(local_28);
  local_8._0_1_ = 1;
  QString::~QString((QString *)&local_20);
  QString::operator+=(pQVar1,"&beta=n");
  uStack_b8 = 0x50ed81;
  local_20 = QString::fromAscii_helper("&%1=%2",6);
  local_28[0] = (QString)0x20;
  local_8._0_1_ = 8;
  uStack_b8 = 0x50ed9a;
  QChar::QChar(aQStack_aa + -6);
  uStack_b8 = 0;
  uStack_bc = local_34;
  pQStack_c0 = local_2c;
  uStack_c4 = 0x50eda8;
  pQVar2 = (QString *)QString::arg((QString *)&local_20);
  local_34 = CONCAT31(local_34._1_3_,0x20);
  local_8._0_1_ = 9;
  QChar::QChar((QChar *)&uStack_c4,local_34);
  pQVar2 = (QString *)QString::arg(pQVar2,local_30,param_4,0);
  local_8 = CONCAT31(local_8._1_3_,10);
  QString::append(pQVar1,pQVar2);
  QString::~QString(local_30);
  QString::~QString(local_2c);
  QString::~QString((QString *)&local_20);
  QString::~QString(local_18);
  ExceptionList = local_10;
  return pQVar1;
}


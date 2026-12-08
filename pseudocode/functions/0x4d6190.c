// rea decompile_all
// name: FUN_004d6190
// address: 0x4d6190
// body: available
// range: 0x4d6190-0x4d65a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d6190(void)

{
  QString *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  QChar aQStack_42 [2];
  QString local_30 [4];
  undefined **local_2c;
  QString local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad32d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  FUN_00567f50();
  pQVar1 = (QString *)FUN_004ed0f0(&local_18);
  local_8 = 0;
  QLabel::setText(*(QLabel **)(in_ECX + 0xf0),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_18);
  FUN_004d57e0();
  iVar2 = FUN_00567f50();
  if ((iVar2 != 4) && (iVar2 = FUN_00567f50(), iVar2 != 3)) {
    local_18 = QString::fromAscii_helper("",0);
    local_8 = 0x10;
    QLabel::setText(*(QLabel **)(in_ECX + 0xf8),(QString *)&local_18);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_18);
    local_18 = QString::fromAscii_helper("",0);
    local_8 = 0x11;
    QLabel::setText(*(QLabel **)(in_ECX + 0xfc),(QString *)&local_18);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_18);
    local_1c = QString::fromAscii_helper("",0);
    local_8 = 0x12;
    QWidget::setToolTip(*(QWidget **)(in_ECX + 0xfc),(QString *)&local_1c);
    pQVar1 = (QString *)&local_1c;
    goto LAB_004d6563;
  }
  iVar2 = FUN_005673f0();
  QString::QString((QString *)&local_18,(QString *)(iVar2 + 4));
  local_8 = 1;
  QString::~QString(local_30);
  iVar2 = FUN_00567f50();
  if ((iVar2 == 3) && (*(int *)(local_18 + 4) != 0)) {
    QString::operator+=((QString *)&local_18,"...");
  }
  QLabel::setText(*(QLabel **)(in_ECX + 0xf8),(QString *)&local_18);
  uVar3 = FUN_00567480();
  switch(uVar3) {
  default:
    local_1c = QString::fromAscii_helper("",0);
    local_8._0_1_ = 2;
    QLabel::setText(*(QLabel **)(in_ECX + 0xfc),(QString *)&local_1c);
    local_8._0_1_ = 1;
    QString::~QString((QString *)&local_1c);
    local_1c = QString::fromAscii_helper("",0);
    local_8 = CONCAT31(local_8._1_3_,3);
    QWidget::setToolTip(*(QWidget **)(in_ECX + 0xfc),(QString *)&local_1c);
    pQVar1 = (QString *)&local_1c;
    goto LAB_004d655a;
  case 1:
    local_1c = QString::fromAscii_helper("<b>U</b>",8);
    local_8._0_1_ = 8;
    QLabel::setText(*(QLabel **)(in_ECX + 0xfc),(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
    iVar2 = FUN_00567030();
    local_8._0_1_ = 9;
    local_1c = QString::fromAscii_helper("User proxy %1",0xd);
    local_24 = CONCAT31(local_24._1_3_,0x20);
    local_8._0_1_ = 10;
    QChar::QChar(aQStack_42 + -6,local_24);
    pQVar1 = (QString *)QString::arg((QString *)&local_1c,&local_20,iVar2 + 4,0);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    break;
  case 2:
    local_1c = QString::fromAscii_helper("<b>P</b>",8);
    local_8._0_1_ = 4;
    QLabel::setText(*(QLabel **)(in_ECX + 0xfc),(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
    iVar2 = FUN_00567030();
    local_8._0_1_ = 5;
    local_1c = QString::fromAscii_helper("PROXY %1",8);
    local_20 = CONCAT31(local_20._1_3_,0x20);
    local_8._0_1_ = 6;
    QChar::QChar(aQStack_42 + -6,local_20);
    pQVar1 = (QString *)QString::arg((QString *)&local_1c,&local_24,iVar2 + 4,0);
    local_8 = CONCAT31(local_8._1_3_,7);
    QWidget::setToolTip(*(QWidget **)(in_ECX + 0xfc),pQVar1);
    pQVar1 = (QString *)&local_24;
    goto LAB_004d63ce;
  case 3:
    local_1c = QString::fromAscii_helper("<b>U+P</b>",10);
    local_8._0_1_ = 0xc;
    QLabel::setText(*(QLabel **)(in_ECX + 0xfc),(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
    iVar2 = FUN_00567030();
    local_8._0_1_ = 0xd;
    local_1c = QString::fromAscii_helper("PROXY %1",8);
    local_24 = CONCAT31(local_24._1_3_,0x20);
    local_8._0_1_ = 0xe;
    QChar::QChar(aQStack_42 + -6,local_24);
    pQVar1 = (QString *)QString::arg((QString *)&local_1c,&local_20,iVar2 + 4,0);
    local_8 = CONCAT31(local_8._1_3_,0xf);
  }
  QWidget::setToolTip(*(QWidget **)(in_ECX + 0xfc),pQVar1);
  pQVar1 = (QString *)&local_20;
LAB_004d63ce:
  QString::~QString(pQVar1);
  QString::~QString((QString *)&local_1c);
  local_2c = FamRT::CUniversalString::vftable;
  pQVar1 = local_28;
LAB_004d655a:
  QString::~QString(pQVar1);
  pQVar1 = (QString *)&local_18;
LAB_004d6563:
  local_8 = 0xffffffff;
  QString::~QString(pQVar1);
  FUN_00567f50();
  FUN_004f52c0();
  ExceptionList = local_10;
  return;
}


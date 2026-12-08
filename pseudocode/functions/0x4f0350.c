// rea decompile_all
// name: FUN_004f0350
// address: 0x4f0350
// body: available
// range: 0x4f0350-0x4f06a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004f0350(undefined4 param_1,int param_2,QString param_3)

{
  undefined2 uVar1;
  QTextBlock *pQVar2;
  LayoutDirection LVar3;
  QString *pQVar4;
  QColor *this;
  undefined4 uVar5;
  undefined4 uStack_270;
  undefined4 uStack_25c;
  QString *pQStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  LayoutDirection LStack_24c;
  undefined4 uStack_248;
  QString *pQStack_244;
  QString *pQStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  QString aQStack_222 [2];
  QString local_1f8 [4];
  undefined4 local_1f4;
  LayoutDirection local_1f0;
  QObject local_1ec [432];
  QTextDocument local_3c [8];
  QTextDocument local_34 [8];
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QString local_24 [4];
  QString local_20 [4];
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b083e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_1f4 = param_1;
  local_8 = 0;
  QString::QString(local_1c,&param_3);
  local_8._0_1_ = 2;
  if (*(int *)(param_2 + 4) == 0) goto LAB_004f062a;
  QString::QString(aQStack_222 + -6,(QString *)&param_2);
  FUN_004ed900();
  local_8._0_1_ = 3;
  FUN_00443ef0();
  local_8._0_1_ = 4;
  QTextDocument::QTextDocument(local_3c,(QString *)&param_2,(QObject *)0x0);
  local_8._0_1_ = 5;
  pQVar2 = (QTextBlock *)QTextDocument::firstBlock(local_3c);
  local_1f0 = QTextBlock::textDirection(pQVar2);
  QTextDocument::QTextDocument(local_34,&param_3,(QObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,6);
  pQVar2 = (QTextBlock *)QTextDocument::firstBlock(local_34);
  LVar3 = QTextBlock::textDirection(pQVar2);
  if (LVar3 == 1) {
    if (local_1f0 == 0) {
      uVar1 = 0x200f;
LAB_004f0466:
      local_1f0 = CONCAT22(local_1f0._2_2_,uVar1);
      uStack_238 = &local_1f0;
      uStack_23c = 0x4f0483;
      pQVar4 = (QString *)FUN_004effe0();
      QString::operator=(local_18,pQVar4);
      QString::~QString((QString *)&local_1f0);
    }
  }
  else if ((LVar3 == 0) && (local_1f0 == 1)) {
    uVar1 = 0x200e;
    goto LAB_004f0466;
  }
  uStack_238 = (LayoutDirection *)0x4f04a9;
  local_28 = QString::fromAscii_helper("<font color =\'%2\'>%1</font>",0x1b);
  local_8._0_1_ = 7;
  uStack_238 = (LayoutDirection *)0x4f04cc;
  this = (QColor *)FUN_0043a440();
  uVar5 = QColor::name(this);
  local_1f0 = CONCAT31(local_1f0._1_3_,0x20);
  uStack_238 = (LayoutDirection *)local_1f0;
  local_8._0_1_ = 8;
  uStack_23c = 0x4f04f0;
  QChar::QChar((QChar *)(aQStack_222 + -0x12));
  pQStack_240 = local_18;
  uStack_23c = 0;
  pQStack_244 = local_1f8;
  uStack_248 = 0x4f0508;
  pQVar4 = (QString *)QString::arg((QString *)&local_28);
  local_1f0 = CONCAT31(local_1f0._1_3_,0x20);
  LStack_24c = local_1f0;
  local_8._0_1_ = 9;
  uStack_250 = 0x4f0524;
  QChar::QChar((QChar *)&uStack_248);
  uStack_250 = 0;
  pQStack_258 = local_24;
  uStack_25c = 0x4f052f;
  uStack_254 = uVar5;
  QString::arg(pQVar4);
  uStack_25c = 0x4f053b;
  QString::~QString(local_1f8);
  local_8._0_1_ = 0xc;
  uStack_25c = 0x4f054b;
  QString::~QString((QString *)&local_1f4);
  uStack_25c = 0xffffffff;
  uStack_270 = 0x4f0563;
  QCoreApplication::translate((char *)local_20,"Toast","%1: %2",0);
  local_1f4._0_1_ = (QString)0x20;
  local_8._0_1_ = 0xd;
  QChar::QChar((QChar *)&uStack_25c);
  uStack_270 = 0x4f0591;
  pQVar4 = (QString *)QString::arg(local_20);
  local_1f4 = CONCAT31(local_1f4._1_3_,0x20);
  local_8._0_1_ = 0xe;
  QChar::QChar((QChar *)&uStack_270,local_1f4);
  pQVar4 = (QString *)QString::arg(pQVar4,local_1f8,&param_3,0);
  QString::operator=(local_1c,pQVar4);
  QString::~QString(local_1f8);
  QString::~QString((QString *)&local_1f0);
  QString::~QString(local_20);
  QString::~QString(local_24);
  QString::~QString((QString *)&local_28);
  QTextDocument::~QTextDocument(local_34);
  QTextDocument::~QTextDocument(local_3c);
  QObject::~QObject(local_1ec);
  local_8._0_1_ = 2;
  QString::~QString(local_18);
LAB_004f062a:
  local_2c = QString::fromAscii_helper("<p style=\'line-height:150%\'>%1</p>",0x22);
  local_8 = CONCAT31(local_8._1_3_,0xf);
  QChar::QChar((QChar *)(aQStack_222 + -6));
  uStack_23c = 0x4f0666;
  uStack_238 = (LayoutDirection *)param_1;
  QString::arg((QString *)&local_2c);
  uStack_23c = 0x4f066f;
  QString::~QString((QString *)&local_2c);
  uStack_23c = 0x4f0678;
  QString::~QString(local_1c);
  uStack_23c = 0x4f0681;
  QString::~QString((QString *)&param_2);
  uStack_23c = 0x4f068a;
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return param_1;
}


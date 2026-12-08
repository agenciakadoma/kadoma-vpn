// rea decompile_all
// name: FUN_004f0c30
// address: 0x4f0c30
// body: available
// range: 0x4f0c30-0x4f0ded inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f0c30(undefined4 param_1,QString param_2)

{
  QTextDocumentFragment *this;
  QString *pQVar1;
  undefined4 *in_ECX;
  undefined4 uStack_70;
  undefined4 uStack_5c;
  undefined4 uStack_44;
  uint uStack_40;
  QString local_2c [4];
  QTypedArrayData<unsigned_short> *local_28;
  QString local_24 [4];
  QString local_20 [4];
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b09c5;
  local_10 = ExceptionList;
  uStack_40 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  uStack_44 = (QString *)0x4;
  local_8 = 0;
  local_14 = uStack_40;
  FUN_004ed2c0();
  local_8._0_1_ = 1;
  *in_ECX = CLostNetworkToast::vftable;
  in_ECX[2] = CLostNetworkToast::vftable;
  uStack_5c = 0x4f0c9f;
  QCoreApplication::translate((char *)&uStack_44,"Toast","Network is disabled",0);
  FUN_004ee210();
  uStack_44 = &param_2;
  this = (QTextDocumentFragment *)QTextDocumentFragment::fromHtml((QString *)&local_28);
  uStack_44 = local_24;
  local_8._0_1_ = 2;
  QTextDocumentFragment::toPlainText(this);
  local_8._0_1_ = 4;
  QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)&local_28);
  QString::QString(local_2c + -0x1c,local_24);
  FUN_004ed900();
  local_8._0_1_ = 5;
  local_28 = QString::fromAscii_helper("<b>%1</b>",9);
  local_8._0_1_ = 6;
  QChar::QChar((QChar *)(local_2c + -0x1c));
  uStack_5c = 0x4f0d36;
  QString::arg((QString *)&local_28);
  local_8._0_1_ = 8;
  uStack_5c = 0x4f0d43;
  QString::~QString((QString *)&local_28);
  uStack_5c = 0xffffffff;
  uStack_70 = 0x4f0d57;
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_2c,"Toast","%1 network is disabled due to user limit exceeded.",
                      0);
  local_8._0_1_ = 9;
  QChar::QChar((QChar *)&uStack_5c);
  uStack_70 = 0x4f0d81;
  QString::arg(pQVar1);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  uStack_70 = 0x4f0d8e;
  QString::~QString(local_2c);
  QString::QString((QString *)&uStack_70,local_18);
  FUN_004ee0a0();
  uStack_70 = 0x4f0dab;
  QString::~QString(local_18);
  uStack_70 = 0x4f0db4;
  QString::~QString(local_1c);
  uStack_70 = 0x4f0dbd;
  QString::~QString(local_20);
  uStack_70 = 0x4f0dc6;
  QString::~QString(local_24);
  uStack_70 = 0x4f0dcf;
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return;
}


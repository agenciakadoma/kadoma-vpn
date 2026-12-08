// rea decompile_all
// name: FUN_0048cc30
// address: 0x48cc30
// body: available
// range: 0x48cc30-0x48cfe8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048cc30(void)

{
  QString *pQVar1;
  int in_ECX;
  char acStack_2a [2];
  QString local_1c [4];
  QString local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a356c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Properties: %1",0);
  local_8 = 0;
  QLabel::setText(*(QLabel **)(in_ECX + 0x28),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Information",0);
  local_8 = 1;
  QGroupBox::setTitle(*(QGroupBox **)(in_ECX + 0x44),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Network type:",0);
  local_8 = 2;
  QLabel::setText(*(QLabel **)(local_14 + 0x4c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Network name:",0);
  local_8 = 3;
  QLabel::setText(*(QLabel **)(local_14 + 0x54),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Network role:",0);
  local_8 = 4;
  QLabel::setText(*(QLabel **)(local_14 + 0x5c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Members:",0);
  local_8 = 5;
  QLabel::setText(*(QLabel **)(local_14 + 0x6c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Parameters",0);
  local_8 = 6;
  QGroupBox::setTitle(*(QGroupBox **)(local_14 + 0x7c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgNetworkProperties",
                      "Allow sending connect requests without password",0);
  local_8 = 7;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x84),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgNetworkProperties","Block joining for new members",0);
  local_8 = 8;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x88),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Password",0);
  local_8 = 9;
  QGroupBox::setTitle(*(QGroupBox **)(local_14 + 0x8c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Change password",0);
  local_8 = 10;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x94),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgNetworkProperties","Password:",0);
  local_8 = 0xb;
  QLabel::setText(*(QLabel **)(local_14 + 0x98),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgNetworkProperties","Confirm password:",0);
  local_8 = 0xc;
  QLabel::setText(*(QLabel **)(local_14 + 0xa0),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  local_8 = 0xd;
  QLineEdit::setText(*(QLineEdit **)(local_14 + 0xa4),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  QCoreApplication::translate(acStack_2a + -6,"DlgNetworkProperties","OK",0);
  FUN_0049ad50();
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_1c,"DlgNetworkProperties","Cancel",0);
  local_8 = 0xe;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0xbc),pQVar1);
  QString::~QString(local_1c);
  ExceptionList = local_10;
  return;
}


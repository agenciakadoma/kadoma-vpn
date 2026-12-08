// rea decompile_all
// name: FUN_00486af0
// address: 0x486af0
// body: available
// range: 0x486af0-0x486e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00486af0(void)

{
  QString *pQVar1;
  int iVar2;
  int in_ECX;
  char acStack_2a [2];
  QString local_1c [4];
  QString local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a283a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgJoinNetwork","Join network",0);
  local_8 = 0;
  QLabel::setText(*(QLabel **)(in_ECX + 0x2c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgJoinNetwork","Network name:",0);
  local_8 = 1;
  QLabel::setText(*(QLabel **)(in_ECX + 0x58),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgJoinNetwork","Password:",0);
  local_8 = 2;
  QLabel::setText(*(QLabel **)(in_ECX + 0x60),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  local_8 = 3;
  QLineEdit::setText(*(QLineEdit **)(in_ECX + 100),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  iVar2 = local_14;
  local_8 = 4;
  QLineEdit::setPlaceholderText(*(QLineEdit **)(local_14 + 100),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgJoinNetwork","Private network",0);
  local_8 = 5;
  iVar2 = QTabWidget::indexOf(*(QTabWidget **)(iVar2 + 0x48),*(QWidget **)(iVar2 + 0x4c));
  QTabWidget::setTabText(*(QTabWidget **)(local_14 + 0x48),iVar2,pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgJoinNetwork","Which game would you like to play?",0);
  local_8 = 6;
  QLabel::setText(*(QLabel **)(local_14 + 0x78),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  local_8 = 7;
  QLineEdit::setText(*(QLineEdit **)(local_14 + 0x7c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgJoinNetwork","Search",0);
  local_8 = 8;
  QLineEdit::setPlaceholderText(*(QLineEdit **)(local_14 + 0x7c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgJoinNetwork","Gaming network",0);
  local_8 = 9;
  iVar2 = QTabWidget::indexOf(*(QTabWidget **)(local_14 + 0x48),*(QWidget **)(local_14 + 0x6c));
  QTabWidget::setTabText(*(QTabWidget **)(local_14 + 0x48),iVar2,pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgJoinNetwork",
                      "Gaming networks are protected by a built-in firewall",0);
  local_8 = 10;
  QWidget::setToolTip(*(QWidget **)(local_14 + 0xb4),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  local_8 = 0xb;
  QLabel::setText(*(QLabel **)(local_14 + 0xb4),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  QCoreApplication::translate(acStack_2a + -6,"DlgJoinNetwork","Join",0);
  FUN_0049ad50();
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_1c,"DlgJoinNetwork","Cancel",0);
  local_8 = 0xc;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0xc0),pQVar1);
  QString::~QString(local_1c);
  ExceptionList = local_10;
  return;
}


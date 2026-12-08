// rea decompile_all
// name: FUN_004964a0
// address: 0x4964a0
// body: available
// range: 0x4964a0-0x4969e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004964a0(void)

{
  QString *pQVar1;
  int in_ECX;
  QString local_1c [4];
  QString local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a49f4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Settings",0);
  local_8 = 0;
  QLabel::setText(*(QLabel **)(in_ECX + 0x28),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgProgramSettings","Choose your color theme",0);
  local_8 = 1;
  QLabel::setText(*(QLabel **)(in_ECX + 0x5c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Light",0);
  local_8 = 2;
  QAbstractButton::setText(*(QAbstractButton **)(in_ECX + 100),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Dark",0);
  local_8 = 3;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x70),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Auto",0);
  local_8 = 4;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x7c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Select a Language",0);
  local_8 = 5;
  QLabel::setText(*(QLabel **)(local_14 + 0x90),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Automatic updates",0);
  local_8 = 6;
  QLabel::setText(*(QLabel **)(local_14 + 0xa0),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Off",0);
  local_8 = 7;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0xa8),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Use a proxy server",0)
  ;
  local_8 = 8;
  QLabel::setText(*(QLabel **)(local_14 + 0xb0),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","On",0);
  local_8 = 9;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0xb8),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  local_8 = 10;
  QGroupBox::setTitle(*(QGroupBox **)(local_14 + 0xc0),pQVar1);
  QString::~QString(local_18);
  pQVar1 = (QString *)QString::QString(local_18);
  local_8 = 0xb;
  QLineEdit::setInputMask(*(QLineEdit **)(local_14 + 0xcc),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Username:",0);
  local_8 = 0xc;
  QLabel::setText(*(QLabel **)(local_14 + 0xd4),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Address:",0);
  local_8 = 0xd;
  QLabel::setText(*(QLabel **)(local_14 + 0xdc),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Port:",0);
  local_8 = 0xe;
  QLabel::setText(*(QLabel **)(local_14 + 0xe0),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Password:",0);
  local_8 = 0xf;
  QLabel::setText(*(QLabel **)(local_14 + 0xe8),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Save",0);
  local_8 = 0x10;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0xf4),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgProgramSettings","Desktop notifications",0);
  local_8 = 0x11;
  QLabel::setText(*(QLabel **)(local_14 + 0x108),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","On",0);
  local_8 = 0x12;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x110),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_18,"DlgProgramSettings","Allow sound",0);
  local_8 = 0x13;
  QLabel::setText(*(QLabel **)(local_14 + 0x118),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgProgramSettings","On",0);
  local_8 = 0x14;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x120),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)
           QCoreApplication::translate
                     ((char *)local_18,"DlgProgramSettings","Respect system Focus Mode",0);
  local_8 = 0x15;
  QLabel::setText(*(QLabel **)(local_14 + 0x128),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_1c,"DlgProgramSettings","On",0);
  local_8 = 0x16;
  QAbstractButton::setText(*(QAbstractButton **)(local_14 + 0x130),pQVar1);
  QString::~QString(local_1c);
  ExceptionList = local_10;
  return;
}


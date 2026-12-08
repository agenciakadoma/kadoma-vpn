// rea decompile_all
// name: FUN_004386e0
// address: 0x4386e0
// body: available
// range: 0x4386e0-0x4388f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004386e0(void)

{
  QString *pQVar1;
  int in_ECX;
  QString local_18 [4];
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597f9f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_14,"DlgAbout","About",0);
  local_8 = 0;
  QLabel::setText(*(QLabel **)(in_ECX + 0x28),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_14,"DlgAbout",&DAT_005d8a54,0);
  local_8 = 1;
  QLabel::setText(*(QLabel **)(in_ECX + 0x44),pQVar1);
  QString::~QString(local_14);
  pQVar1 = (QString *)QString::QString(local_14);
  local_8 = 2;
  QLabel::setText(*(QLabel **)(in_ECX + 0x48),pQVar1);
  QString::~QString(local_14);
  pQVar1 = (QString *)QString::QString(local_14);
  local_8 = 3;
  QGroupBox::setTitle(*(QGroupBox **)(in_ECX + 0x4c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_14,"DlgAbout","Website:",0);
  local_8 = 4;
  QLabel::setText(*(QLabel **)(in_ECX + 0x58),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_14,"DlgAbout","License:",0);
  local_8 = 5;
  QLabel::setText(*(QLabel **)(in_ECX + 0x68),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_14,"DlgAbout","FREEWARE",0);
  local_8 = 6;
  QLabel::setText(*(QLabel **)(in_ECX + 0x6c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  pQVar1 = (QString *)
           QCoreApplication::translate((char *)local_14,"DlgAbout","Identification code:",0);
  local_8 = 7;
  QLabel::setText(*(QLabel **)(in_ECX + 0x78),pQVar1);
  QString::~QString(local_14);
  pQVar1 = (QString *)QString::QString(local_14);
  local_8 = 8;
  QLabel::setText(*(QLabel **)(in_ECX + 0x7c),pQVar1);
  local_8 = 0xffffffff;
  QString::~QString(local_14);
  pQVar1 = (QString *)QCoreApplication::translate((char *)local_18,"DlgAbout",&DAT_005d8ab0,0);
  local_8 = 9;
  QLabel::setText(*(QLabel **)(in_ECX + 0x84),pQVar1);
  QString::~QString(local_18);
  ExceptionList = local_10;
  return;
}


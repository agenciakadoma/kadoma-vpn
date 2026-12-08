// rea decompile_all
// name: FUN_004ce720
// address: 0x4ce720
// body: available
// range: 0x4ce720-0x4cef15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ce720(void)

{
  undefined4 *puVar1;
  QString *pQVar2;
  QVariant *pQVar3;
  undefined4 *in_ECX;
  char acStack_3e [2];
  QVariant local_30 [16];
  QString local_20 [4];
  QString local_1c [4];
  QString local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ac1a2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&Exit",0);
  local_8 = 0;
  QAction::setText((QAction *)*in_ECX,pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&Create network",0)
  ;
  local_8 = 1;
  QAction::setText((QAction *)in_ECX[1],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&Join network",0);
  local_8 = 2;
  QAction::setText((QAction *)in_ECX[2],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&Change Name",0);
  local_8 = 3;
  QAction::setText((QAction *)in_ECX[3],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&Settings",0);
  local_8 = 4;
  QAction::setText((QAction *)in_ECX[4],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&About...",0);
  local_8 = 5;
  QAction::setText((QAction *)in_ECX[5],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","Report a &bug",0);
  local_8 = 6;
  QAction::setText((QAction *)in_ECX[6],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)
           QCoreApplication::translate((char *)local_18,"MainWindow","Request a &feature",0);
  local_8 = 7;
  QAction::setText((QAction *)in_ECX[7],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_18,"MainWindow","&Help",0);
  local_8 = 8;
  QAction::setText((QAction *)in_ECX[8],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_18);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","F1",0);
  local_8 = 9;
  QKeySequence::QKeySequence((QKeySequence *)local_18,pQVar2,0);
  local_8 = CONCAT31(local_8._1_3_,10);
  QAction::setShortcut((QAction *)in_ECX[8],(QKeySequence *)local_18);
  QKeySequence::~QKeySequence((QKeySequence *)local_18);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","View &Log",0);
  local_8 = 0xb;
  QAction::setText((QAction *)in_ECX[9],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate((char *)local_1c,"MainWindow","Install Radmin Server",0);
  local_8 = 0xc;
  QAction::setText((QAction *)in_ECX[10],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Comm&unity",0);
  local_8 = 0xd;
  QAction::setText((QAction *)in_ECX[0xb],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Allow &all apps",0)
  ;
  local_8 = 0xe;
  QAction::setText((QAction *)in_ECX[0xd],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Loading...",0);
  local_8 = 0xf;
  QAction::setText((QAction *)in_ECX[0xe],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate((char *)local_1c,"MainWindow","Windows firewall is off",0);
  local_8 = 0x10;
  QAction::setText((QAction *)in_ECX[0xf],pQVar2);
  QString::~QString(local_1c);
  pQVar2 = (QString *)QString::QString(local_1c);
  local_8 = 0x11;
  QAction::setText((QAction *)in_ECX[0x10],pQVar2);
  QString::~QString(local_1c);
  pQVar2 = (QString *)QString::QString(local_1c);
  local_8 = 0x12;
  QLabel::setText((QLabel *)in_ECX[0x1f],pQVar2);
  QString::~QString(local_1c);
  pQVar2 = (QString *)QString::QString(local_1c);
  puVar1 = local_14;
  local_8 = 0x13;
  QLabel::setText((QLabel *)local_14[0x20],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Proxy",0);
  local_8 = 0x14;
  QLabel::setText((QLabel *)puVar1[0x35],pQVar2);
  QString::~QString(local_1c);
  pQVar2 = (QString *)QString::QString(local_1c);
  local_8 = 0x15;
  pQVar3 = (QVariant *)QVariant::QVariant(local_30,pQVar2);
  local_8 = CONCAT31(local_8._1_3_,0x16);
  QObject::setProperty((QObject *)puVar1[0x35],"version",pQVar3);
  QVariant::~QVariant(local_30);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate
                     ((char *)local_1c,"MainWindow","Please update to the latest version",0);
  local_8 = 0x17;
  QLabel::setText((QLabel *)puVar1[0x39],pQVar2);
  QString::~QString(local_1c);
  pQVar2 = (QString *)QString::QString(local_1c);
  local_8 = 0x18;
  QAbstractButton::setText((QAbstractButton *)puVar1[0x3a],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  QCoreApplication::translate(acStack_3e + -6,"MainWindow","Repair",0);
  FUN_0049ad50();
  QCoreApplication::translate(acStack_3e + -6,"MainWindow","Fix it online",0);
  FUN_0049ad50();
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Tip:",0);
  local_8 = 0x19;
  QGroupBox::setTitle((QGroupBox *)local_14[0x49],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate
                     ((char *)local_1c,"MainWindow","Join the same network to play with a friend",0)
  ;
  local_8 = 0x1a;
  QLabel::setText((QLabel *)local_14[0x4b],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Tip:",0);
  local_8 = 0x1b;
  QGroupBox::setTitle((QGroupBox *)local_14[0x4c],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate
                     ((char *)local_1c,"MainWindow",
                      "Join the same network to play or chat with a friend",0);
  local_8 = 0x1c;
  QLabel::setText((QLabel *)local_14[0x4e],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Create network",0);
  local_8 = 0x1d;
  QAbstractButton::setText((QAbstractButton *)local_14[0x54],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","Join network",0);
  local_8 = 0x1e;
  QAbstractButton::setText((QAbstractButton *)local_14[0x55],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","&System",0);
  local_8 = 0x1f;
  QMenu::setTitle((QMenu *)local_14[0x60],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate((char *)local_1c,"MainWindow","&Firewall exceptions",0);
  local_8 = 0x20;
  QMenu::setTitle((QMenu *)local_14[0x61],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate((char *)local_1c,"MainWindow","Add a&pplication",0);
  local_8 = 0x21;
  QMenu::setTitle((QMenu *)local_14[0x62],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)
           QCoreApplication::translate((char *)local_1c,"MainWindow","&Background processes",0);
  local_8 = 0x22;
  QMenu::setTitle((QMenu *)local_14[99],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_1c,"MainWindow","&Network",0);
  local_8 = 0x23;
  QMenu::setTitle((QMenu *)local_14[100],pQVar2);
  local_8 = 0xffffffff;
  QString::~QString(local_1c);
  pQVar2 = (QString *)QCoreApplication::translate((char *)local_20,"MainWindow","&Help",0);
  local_8 = 0x24;
  QMenu::setTitle((QMenu *)local_14[0x65],pQVar2);
  QString::~QString(local_20);
  ExceptionList = local_10;
  return;
}


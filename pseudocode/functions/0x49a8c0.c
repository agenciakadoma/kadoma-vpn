// rea decompile_all
// name: FUN_0049a8c0
// address: 0x49a8c0
// body: available
// range: 0x49a8c0-0x49aa7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPushButton * FUN_0049a8c0(QWidget *param_1,int param_2)

{
  QHBoxLayout *this;
  QSvgRenderer *pQVar1;
  Connection *this_00;
  QPushButton *in_ECX;
  char *pcVar2;
  QWidget *this_01;
  char *pcVar3;
  QString aQStack_5e [18];
  int iVar4;
  QLabel *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a5460;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  QPushButton::QPushButton(in_ECX,param_1);
  local_8._0_1_ = 1;
  *(undefined ***)in_ECX = SVGPushButton::vftable;
  *(undefined ***)(in_ECX + 8) = SVGPushButton::vftable;
  QLabel::QLabel((QLabel *)(in_ECX + 0x18));
  this = (QHBoxLayout *)(in_ECX + 0x30);
  local_8._0_1_ = 2;
  QHBoxLayout::QHBoxLayout(this);
  local_8._0_1_ = 3;
  QSvgWidget::QSvgWidget((QSvgWidget *)(in_ECX + 0x40),(QWidget *)0x0);
  local_14 = (QLabel *)(in_ECX + 0x5c);
  local_8._0_1_ = 4;
  in_ECX[0x58] = (QPushButton)0x0;
  QLabel::QLabel(local_14);
  local_8 = CONCAT31(local_8._1_3_,5);
  QWidget::setSizePolicy((QWidget *)in_ECX,5,5);
  QLayout::setContentsMargins((QLayout *)this,9,3,9,3);
  iVar4 = 0x1e;
  pQVar1 = QSvgWidget::renderer((QSvgWidget *)(in_ECX + 0x40));
  QSvgRenderer::setFramesPerSecond(pQVar1,iVar4);
  iVar4 = FUN_00508f40();
  QWidget::setFixedSize((QWidget *)(in_ECX + 0x40),iVar4 * 2,iVar4 * 2);
  QBoxLayout::setSpacing((QBoxLayout *)this,3);
  QBoxLayout::addStretch((QBoxLayout *)this,1);
  QBoxLayout::addWidget((QBoxLayout *)this);
  QBoxLayout::addWidget((QBoxLayout *)this);
  QBoxLayout::addWidget((QBoxLayout *)this);
  QBoxLayout::addStretch((QBoxLayout *)this,1);
  QWidget::setLayout((QWidget *)in_ECX,(QLayout *)this);
  if (*(int *)(param_2 + 4) != 0) {
    QString::QString(aQStack_5e + -6,(QString *)&param_2);
    FUN_0049abc0();
  }
  this_01 = (QWidget *)(in_ECX + 0x40);
  QWidget::hide(this_01);
  QWidget::hide((QWidget *)(in_ECX + 0x5c));
  pcVar3 = "1repaint()";
  pcVar2 = "2repaintNeeded()";
  pQVar1 = QSvgWidget::renderer((QSvgWidget *)this_01);
  this_00 = (Connection *)
            QObject::connect((QObject *)&local_14,(char *)pQVar1,(QObject *)pcVar2,(char *)this_01,
                             (ConnectionType)pcVar3);
  local_8 = CONCAT31(local_8._1_3_,6);
  if (*(int *)this_00 != 0) {
    QMetaObject::Connection::isConnected_helper(this_00);
  }
  QMetaObject::Connection::~Connection((Connection *)&local_14);
  QString::~QString((QString *)&param_2);
  ExceptionList = local_10;
  return in_ECX;
}


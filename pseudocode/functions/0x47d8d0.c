// rea decompile_all
// name: FUN_0047d8d0
// address: 0x47d8d0
// body: available
// range: 0x47d8d0-0x47da16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047d8d0(void)

{
  QObject *this;
  bool bVar1;
  QDesktopWidget *pQVar2;
  int iVar3;
  QWidget *in_ECX;
  char *pcVar4;
  QVariant local_2c [16];
  QTypedArrayData<unsigned_short> *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1429;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  QString::QString(local_18);
  local_8 = 0;
  pQVar2 = QApplication::desktop();
  iVar3 = QPaintDevice::logicalDpiX((QPaintDevice *)(pQVar2 + 8));
  if (iVar3 != 0x60) {
    if (iVar3 == 0x78) {
      pcVar4 = "125";
    }
    else {
      if (iVar3 < 0x90) goto LAB_0047d941;
      pcVar4 = "150";
    }
    QString::operator=(local_18,pcVar4);
  }
LAB_0047d941:
  local_1c = QString::fromAscii_helper("SearchToolIcon",0xe);
  local_8._0_1_ = 1;
  this = (QObject *)(in_ECX + 0x94);
  QObject::setObjectName(this,(QString *)&local_1c);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString((QString *)&local_1c);
  QWidget::setParent((QWidget *)this,in_ECX);
  QCursor::QCursor((QCursor *)&local_1c,0);
  local_8._0_1_ = 2;
  QWidget::setCursor((QWidget *)this,(QCursor *)&local_1c);
  local_8 = (uint)local_8._1_3_ << 8;
  QCursor::~QCursor((QCursor *)&local_1c);
  QToolButton::setToolButtonStyle((QToolButton *)this,2);
  QWidget::setFocusPolicy((QWidget *)this,0);
  QCoreApplication::instance();
  bVar1 = QGuiApplication::isRightToLeft();
  QVariant::QVariant(local_2c,bVar1);
  local_8 = CONCAT31(local_8._1_3_,3);
  QObject::setProperty(this,"rtl",local_2c);
  QVariant::~QVariant(local_2c);
  QString::~QString(local_18);
  ExceptionList = local_10;
  return;
}


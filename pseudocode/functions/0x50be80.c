// rea decompile_all
// name: FUN_0050be80
// address: 0x50be80
// body: available
// range: 0x50be80-0x50c26a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QObject * FUN_0050be80(QObject *param_1)

{
  void **ppvVar1;
  QLabel *pQVar2;
  QToolButton *this;
  undefined4 *puVar3;
  QHBoxLayout *this_00;
  QObject *in_ECX;
  QTypedArrayData<unsigned_short> *local_28;
  code *local_24;
  undefined4 local_20;
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3f0c;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QWidget::QWidget((QWidget *)in_ECX,param_1,0,local_14);
  local_8 = 0;
  *(undefined ***)in_ECX = TooltipBubble::vftable;
  *(undefined ***)(in_ECX + 8) = TooltipBubble::vftable;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0x3c;
  pQVar2 = (QLabel *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 1;
  if (pQVar2 == (QLabel *)0x0) {
    pQVar2 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar2);
    *(undefined ***)pQVar2 = QLabel::vftable;
    *(undefined ***)(pQVar2 + 8) = QLabel::vftable;
  }
  *(QLabel **)(in_ECX + 0x20) = pQVar2;
  this = (QToolButton *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 2;
  if (this == (QToolButton *)0x0) {
    this = (QToolButton *)0x0;
  }
  else {
    QToolButton::QToolButton(this,(QWidget *)in_ECX);
    *(undefined ***)this = QToolButton::vftable;
    *(undefined ***)(this + 8) = QToolButton::vftable;
  }
  *(QToolButton **)(in_ECX + 0x24) = this;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  local_8._0_1_ = 3;
  QColor::QColor((QColor *)(in_ECX + 0x30),0x12,0x1a,0x24,0xf4);
  QColor::QColor((QColor *)(in_ECX + 0x40),0x5f,0xbb,0xff,0x54);
  QColor::QColor((QColor *)(in_ECX + 0x50),0,7,0x10,0x6e);
  *(undefined4 *)(in_ECX + 0x60) = 0xe;
  *(undefined4 *)(in_ECX + 100) = 1;
  *(undefined4 *)(in_ECX + 0x68) = 0x12;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 6;
  *(undefined4 *)(in_ECX + 0x74) = 0x12;
  *(undefined4 *)(in_ECX + 0x78) = 10;
  in_ECX[0x7c] = (QObject)0x0;
  if (((param_1 != (QObject *)0x0) && (*(int *)(in_ECX + 0x20) != 0)) &&
     (*(int *)(in_ECX + 0x24) != 0)) {
    local_28 = QString::fromAscii_helper("TooltipBubble",0xd);
    local_8._0_1_ = 4;
    QObject::setObjectName(in_ECX,(QString *)&local_28);
    local_8._0_1_ = 3;
    QString::~QString((QString *)&local_28);
    QWidget::setAttribute((QWidget *)in_ECX,0x78,true);
    QWidget::setAttribute((QWidget *)in_ECX,0x37,true);
    QWidget::setWindowFlags((QWidget *)in_ECX,0x40000803);
    QWidget::setFocusPolicy((QWidget *)in_ECX,0);
    QWidget::setAttribute((QWidget *)in_ECX,0x62,true);
    QLabel::setTextFormat(*(QLabel **)(in_ECX + 0x20),0);
    QLabel::setWordWrap(*(QLabel **)(in_ECX + 0x20),true);
    QLabel::setAlignment(*(QLabel **)(in_ECX + 0x20),0x81);
    QWidget::setMinimumWidth(*(QWidget **)(in_ECX + 0x20),0xb0);
    local_28 = QString::fromAscii_helper("TooltipBubbleLabel",0x12);
    local_8._0_1_ = 5;
    QObject::setObjectName(*(QObject **)(in_ECX + 0x20),(QString *)&local_28);
    local_8._0_1_ = 3;
    QString::~QString((QString *)&local_28);
    local_28 = QString::fromAscii_helper("TooltipBubbleClose",0x12);
    local_8._0_1_ = 6;
    QObject::setObjectName(*(QObject **)(in_ECX + 0x24),(QString *)&local_28);
    local_8._0_1_ = 3;
    QString::~QString((QString *)&local_28);
    QToolButton::setAutoRaise(*(QToolButton **)(in_ECX + 0x24),true);
    QCursor::QCursor((QCursor *)&local_28,0xd);
    local_8._0_1_ = 7;
    QWidget::setCursor(*(QWidget **)(in_ECX + 0x24),(QCursor *)&local_28);
    local_8._0_1_ = 3;
    QCursor::~QCursor((QCursor *)&local_28);
    QWidget::hide(*(QWidget **)(in_ECX + 0x24));
    ppvVar1 = *(void ***)(in_ECX + 0x24);
    local_24 = close_exref;
    local_20 = 0;
    local_1c = clicked_exref;
    local_18 = 0;
    puVar3 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 1;
      puVar3[1] = FUN_00438610;
      puVar3[2] = local_24;
      puVar3[3] = local_20;
    }
    QObject::connectImpl
              ((QObject *)&local_28,ppvVar1,(QObject *)&local_1c,(void **)in_ECX,
               (QSlotObjectBase *)&local_24,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 8;
    if (local_28 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    }
    local_8._0_1_ = 3;
    QMetaObject::Connection::~Connection((Connection *)&local_28);
    QObject::installEventFilter(param_1,in_ECX);
    this_00 = (QHBoxLayout *)FUN_00595419(0x10,&DAT_010bba89);
    local_8._0_1_ = 9;
    if (this_00 == (QHBoxLayout *)0x0) {
      this_00 = (QHBoxLayout *)0x0;
    }
    else {
      QHBoxLayout::QHBoxLayout(this_00,(QWidget *)in_ECX);
      *(undefined ***)this_00 = QHBoxLayout::vftable;
      *(undefined ***)(this_00 + 8) = QHBoxLayout::vftable;
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if (this_00 != (QHBoxLayout *)0x0) {
      QLayout::setContentsMargins((QLayout *)this_00,0,0,0,0);
      QBoxLayout::setSpacing((QBoxLayout *)this_00,8);
      QBoxLayout::addWidget((QBoxLayout *)this_00,*(undefined4 *)(in_ECX + 0x20),1,0);
      QBoxLayout::addWidget((QBoxLayout *)this_00,*(undefined4 *)(in_ECX + 0x24),0,0x20);
    }
  }
  ExceptionList = local_10;
  return in_ECX;
}


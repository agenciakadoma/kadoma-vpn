// rea decompile_all
// name: FUN_0047eda0
// address: 0x47eda0
// body: available
// range: 0x47eda0-0x47f0be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047eda0(void)

{
  QVBoxLayout *pQVar1;
  QListView *pQVar2;
  QWidget *pQVar3;
  QAbstractItemDelegate *pQVar4;
  QWidget *this;
  QCoreApplication *pQVar5;
  undefined4 *puVar6;
  QWidget *in_ECX;
  bool bVar7;
  undefined4 uVar8;
  QTypedArrayData<unsigned_short> *local_1c;
  QVBoxLayout *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a186f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QWidget::QWidget(in_ECX,0,0,local_14);
  local_8 = 0;
  *(undefined ***)in_ECX = CCompleterView::vftable;
  *(undefined ***)(in_ECX + 8) = CCompleterView::vftable;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 5;
  QWidget::setAttribute(in_ECX,0x62,true);
  uVar8 = 0x4080b;
  QWidget::setWindowFlags();
  QWidget::setAttribute(in_ECX,0x78,true);
  pQVar1 = (QVBoxLayout *)FUN_00595419(0x10,&DAT_010bba89,uVar8);
  local_8._0_1_ = 1;
  local_18 = pQVar1;
  if (pQVar1 == (QVBoxLayout *)0x0) {
    pQVar1 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar1,in_ECX);
    *(undefined ***)pQVar1 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar1 + 8) = QVBoxLayout::vftable;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (pQVar1 != (QVBoxLayout *)0x0) {
    QLayout::setContentsMargins((QLayout *)pQVar1,0,0,0,0);
    QBoxLayout::setSpacing((QBoxLayout *)pQVar1,0);
    pQVar2 = (QListView *)FUN_00595419(0x18,&DAT_010bba89);
    local_8._0_1_ = 2;
    local_18 = (QVBoxLayout *)pQVar2;
    if (pQVar2 == (QListView *)0x0) {
      pQVar2 = (QListView *)0x0;
    }
    else {
      QListView::QListView(pQVar2,in_ECX);
      *(undefined ***)pQVar2 = QListView::vftable;
      *(undefined ***)(pQVar2 + 8) = QListView::vftable;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(QListView **)(in_ECX + 0x1c) = pQVar2;
    QBoxLayout::addWidget((QBoxLayout *)pQVar1,pQVar2,0,0);
    local_1c = QString::fromAscii_helper("CompleterListView",0x11);
    local_8._0_1_ = 3;
    QObject::setObjectName(*(QObject **)(in_ECX + 0x1c),(QString *)&local_1c);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_1c);
    QListView::setUniformItemSizes(*(QListView **)(in_ECX + 0x1c),true);
    QAbstractItemView::setEditTriggers(*(QAbstractItemView **)(in_ECX + 0x1c),0);
    QAbstractItemView::setVerticalScrollMode(*(QAbstractItemView **)(in_ECX + 0x1c),1);
    QAbstractScrollArea::setHorizontalScrollBarPolicy(*(QAbstractScrollArea **)(in_ECX + 0x1c),1);
    QAbstractScrollArea::setVerticalScrollBarPolicy(*(QAbstractScrollArea **)(in_ECX + 0x1c),1);
    QAbstractItemView::setSelectionBehavior(*(QAbstractItemView **)(in_ECX + 0x1c),1);
    QAbstractItemView::setSelectionMode(*(QAbstractItemView **)(in_ECX + 0x1c),1);
    QWidget::setMouseTracking(in_ECX,true);
    QWidget::setMouseTracking(*(QWidget **)(in_ECX + 0x1c),true);
    bVar7 = true;
    pQVar3 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0x1c));
    QWidget::setMouseTracking(pQVar3,bVar7);
    QWidget::setMinimumHeight(in_ECX,0);
    QWidget::setMinimumHeight(*(QWidget **)(in_ECX + 0x1c),0);
    local_18 = (QVBoxLayout *)FUN_00595419(0x2c,&DAT_010bba89);
    local_8._0_1_ = 4;
    if (local_18 == (QVBoxLayout *)0x0) {
      pQVar4 = (QAbstractItemDelegate *)0x0;
    }
    else {
      pQVar4 = (QAbstractItemDelegate *)FUN_00480320(in_ECX);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(QAbstractItemDelegate **)(in_ECX + 0x24) = pQVar4;
    QAbstractItemView::setItemDelegate(*(QAbstractItemView **)(in_ECX + 0x1c),pQVar4);
    QObject::installEventFilter((QObject *)in_ECX,(QObject *)in_ECX);
    QObject::installEventFilter(*(QObject **)(in_ECX + 0x1c),(QObject *)in_ECX);
    pQVar3 = in_ECX;
    this = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0x1c));
    QObject::installEventFilter((QObject *)this,(QObject *)pQVar3);
    bVar7 = true;
    pQVar3 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0x1c));
    QWidget::setAutoFillBackground(pQVar3,bVar7);
    local_18 = (QVBoxLayout *)applicationStateChanged_exref;
    pQVar5 = QCoreApplication::instance();
    puVar6 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *puVar6 = 1;
      puVar6[1] = FUN_0047f8b0;
      puVar6[2] = in_ECX;
    }
    QObject::connectImpl
              ((QObject *)&local_1c,(void **)pQVar5,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 6;
    if (local_1c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
    local_1c = QString::fromAscii_helper("CCompleterView",0xe);
    local_8 = CONCAT31(local_8._1_3_,7);
    QObject::setObjectName((QObject *)in_ECX,(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}


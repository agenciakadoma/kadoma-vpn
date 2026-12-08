// rea decompile_all
// name: FUN_00482be0
// address: 0x482be0
// body: available
// range: 0x482be0-0x482ddc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00482be0(QPaintEvent *param_1)

{
  QPaintEvent *pQVar1;
  bool bVar2;
  uint uVar3;
  QAbstractItemModel *pQVar4;
  undefined4 uVar5;
  int iVar6;
  QWidget *pQVar7;
  QPaintDevice *pQVar8;
  QColor *pQVar9;
  QFontMetrics *this;
  QRect *pQVar10;
  int iVar11;
  QRect *pQVar12;
  QTextOption *pQVar13;
  QListView *in_ECX;
  QTextOption local_84 [32];
  QRectF local_64 [32];
  QModelIndex local_44 [16];
  QPaintEvent *local_34;
  QString local_30 [4];
  QRect local_2c [16];
  QString local_1c [4];
  QPainter local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1fe9;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_34 = param_1;
  local_14 = uVar3;
  QListView::paintEvent(in_ECX,param_1);
  pQVar4 = QAbstractItemView::model((QAbstractItemView *)in_ECX);
  iVar6 = *(int *)pQVar4;
  uVar5 = QModelIndex::QModelIndex(local_44);
  iVar6 = (**(code **)(iVar6 + 0x38))(uVar5,uVar3);
  if (((iVar6 == 0) && (*(int *)(*(int *)(in_ECX + 0x18) + 4) != 0)) ||
     (in_ECX[0x1c] != (QListView)0x0)) {
    pQVar7 = QAbstractScrollArea::viewport((QAbstractScrollArea *)in_ECX);
    if (pQVar7 == (QWidget *)0x0) {
      pQVar8 = (QPaintDevice *)0x0;
    }
    else {
      pQVar8 = (QPaintDevice *)(pQVar7 + 8);
    }
    QPainter::QPainter(local_18,pQVar8);
    local_8 = 0;
    QMetaObject::tr((QMetaObject *)&DAT_01117758,(char *)local_1c,"No items match your search",0);
    local_8._0_1_ = 1;
    if (in_ECX[0x1c] != (QListView)0x0) {
      QMetaObject::tr((QMetaObject *)&DAT_01117758,(char *)local_30,"Service connection lost",0);
      QString::operator=(local_1c,local_30);
      QString::~QString(local_30);
      pQVar9 = (QColor *)QColor::QColor((QColor *)local_44,7);
      QPainter::setPen(local_18,pQVar9);
    }
    this = (QFontMetrics *)QPainter::fontMetrics(local_18);
    local_8._0_1_ = 2;
    pQVar10 = (QRect *)QFontMetrics::boundingRect(this,(QString *)local_44);
    iVar6 = QRect::height(pQVar10);
    local_8 = CONCAT31(local_8._1_3_,1);
    QFontMetrics::~QFontMetrics((QFontMetrics *)local_30);
    iVar6 = iVar6 * 3;
    pQVar7 = QAbstractScrollArea::viewport((QAbstractScrollArea *)in_ECX);
    iVar11 = QWidget::width(pQVar7);
    QRect::QRect(local_2c,0,0,iVar11,iVar6);
    pQVar1 = local_34;
    pQVar10 = QRegion::begin((QRegion *)(local_34 + 0x1c));
    pQVar12 = QRegion::end((QRegion *)(pQVar1 + 0x1c));
    for (; pQVar10 != pQVar12; pQVar10 = pQVar10 + 0x10) {
      bVar2 = QRect::intersects(pQVar10,local_2c);
      if (bVar2) {
        QPainter::setClipRect(local_18,pQVar10,1);
        QRectF::QRectF(local_64,local_2c);
        pQVar13 = (QTextOption *)QTextOption::QTextOption(local_84,0x84);
        local_8._0_1_ = 3;
        QPainter::drawText(local_18,local_64,local_1c,pQVar13);
        local_8 = CONCAT31(local_8._1_3_,1);
        QTextOption::~QTextOption(local_84);
      }
    }
    QString::~QString(local_1c);
    QPainter::~QPainter(local_18);
  }
  ExceptionList = local_10;
  return;
}


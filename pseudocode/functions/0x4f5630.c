// rea decompile_all
// name: FUN_004f5630
// address: 0x4f5630
// body: available
// range: 0x4f5630-0x4f594d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QPixmap * FUN_004f5630(QPixmap *param_1,undefined4 param_2,undefined4 param_3,QString param_4,
                      int param_5)

{
  QRect *pQVar1;
  QColor *pQVar2;
  QBrush *pQVar3;
  QTextOption *pQVar4;
  QSizeF *pQVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  QString *pQVar9;
  BrushStyle BVar10;
  double *pdVar11;
  QPoint *pQVar12;
  QTextOption local_8c [16];
  QRect local_7c [16];
  QPixmap *local_6c;
  undefined4 local_68;
  QTypedArrayData<unsigned_short> *local_64;
  QRectF local_60 [32];
  QPoint local_40 [8];
  double local_38;
  double dStack_30;
  QFont local_28 [8];
  int local_20;
  QString local_1c [4];
  QPainter local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_5;
  puStack_c = &LAB_005b12f3;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_6c = param_1;
  local_68 = 0;
  local_8 = 1;
  QPixmap::QPixmap(param_1,param_5,param_5);
  local_68 = 1;
  QColor::QColor((QColor *)&local_38,0x13);
  QPixmap::fill(param_1,(QColor *)&local_38);
  QPainter::QPainter(local_18,(QPaintDevice *)param_1);
  local_8._0_1_ = 2;
  QPainter::setRenderHint(local_18,1,true);
  pQVar12 = local_40;
  pdVar11 = &local_38;
  iVar7 = iVar6 / 2 + -1;
  pQVar1 = (QRect *)QPixmap::rect(param_1);
  QRect::center(pQVar1);
  BVar10 = 1;
  pQVar2 = (QColor *)FUN_004f5d70(&local_38,param_2,param_3,1,pdVar11,pQVar12);
  pQVar3 = (QBrush *)QBrush::QBrush((QBrush *)&local_64,pQVar2,BVar10);
  local_8._0_1_ = 3;
  QPainter::setBrush(local_18,pQVar3);
  local_8._0_1_ = 2;
  QBrush::~QBrush((QBrush *)&local_64);
  QPainter::setPen(local_18,0);
  QPainter::drawEllipse(local_18,local_40,iVar7,iVar7);
  FUN_00465f20(local_1c);
  local_8._0_1_ = 4;
  FUN_004665b0(&local_20,local_1c);
  local_8._0_1_ = 5;
  if (*(int *)(local_20 + 4) == 0) {
    local_64 = QString::fromAscii_helper("Arial",5);
    local_8._0_1_ = 6;
    dVar8 = (double)iVar6 * 0.4;
    if (dVar8 < 0.0) {
      iVar6 = (int)((dVar8 - (double)(int)(dVar8 - 1.0)) + 0.5) + (int)(dVar8 - 1.0);
    }
    else {
      iVar6 = (int)(dVar8 + 0.5);
    }
    QFont::QFont(local_28,(QString *)&local_64,iVar6,-1,false);
    local_8._0_1_ = 8;
    QString::~QString((QString *)&local_64);
    QFont::setWeight(local_28,0x39);
    QPainter::setFont(local_18,local_28);
    QColor::QColor((QColor *)&local_38,3);
    QPainter::setPen(local_18,(QColor *)&local_38);
    pQVar9 = (QString *)&local_38;
    iVar6 = QPixmap::rect(param_1);
    pQVar1 = (QRect *)QPainter::boundingRect(local_18,local_7c,iVar6,pQVar9);
    QRectF::QRectF(local_60,pQVar1);
    pQVar4 = (QTextOption *)QTextOption::QTextOption(local_8c);
    local_8._0_1_ = 9;
    QPainter::drawText(local_18,local_60,local_1c,pQVar4);
    QTextOption::~QTextOption(local_8c);
    local_8 = CONCAT31(local_8._1_3_,5);
    QFont::~QFont(local_28);
  }
  else {
    dVar8 = (double)iVar6 * 0.5;
    local_38 = ((double)iVar6 - dVar8) * 0.5;
    dStack_30 = local_38;
    pQVar5 = (QSizeF *)QSizeF::QSizeF((QSizeF *)local_7c,dVar8,dVar8);
    QRectF::QRectF(local_60,(QPointF *)&local_38,pQVar5);
    QSvgRenderer::QSvgRenderer((QSvgRenderer *)local_28,(QString *)&local_20,(QObject *)0x0);
    local_8._0_1_ = 10;
    QSvgRenderer::render((QSvgRenderer *)local_28,local_18,local_60);
    local_8 = CONCAT31(local_8._1_3_,5);
    QSvgRenderer::~QSvgRenderer((QSvgRenderer *)local_28);
  }
  QPainter::end(local_18);
  QString::~QString((QString *)&local_20);
  QString::~QString(local_1c);
  QPainter::~QPainter(local_18);
  QString::~QString(&param_4);
  ExceptionList = local_10;
  return param_1;
}


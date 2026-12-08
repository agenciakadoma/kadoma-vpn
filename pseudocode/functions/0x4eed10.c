// rea decompile_all
// name: FUN_004eed10
// address: 0x4eed10
// body: available
// range: 0x4eed10-0x4ef02c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004eed10(QTextEdit *param_1)

{
  bool bVar1;
  QTextDocument *this;
  int iVar2;
  QFont *pQVar3;
  int *piVar4;
  QTextLayout *this_00;
  int iVar5;
  int iVar6;
  LayoutDirection LVar7;
  code *pcVar8;
  double dVar9;
  MoveMode MVar10;
  double local_58 [3];
  double local_40;
  QFont local_38 [8];
  QFontMetricsF local_30 [4];
  QTextLine local_2c [4];
  int local_28;
  QTypedArrayData<unsigned_short> *local_24;
  int local_20;
  int local_1c;
  QTextCursor local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0549;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  if ((param_1 == (QTextEdit *)0x0) ||
     (this = QTextEdit::document(param_1), this == (QTextDocument *)0x0)) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = QWidget::width((QWidget *)param_1);
  local_40 = (double)iVar2;
  QTextDocument::setTextWidth(this,local_40);
  QTextDocument::setDocumentMargin(this,0.0);
  local_24 = QString::fromAscii_helper("...",3);
  local_8 = 0;
  pQVar3 = (QFont *)QTextDocument::defaultFont(this);
  local_8._0_1_ = 1;
  QFontMetricsF::QFontMetricsF(local_30,pQVar3);
  local_8._0_1_ = 3;
  QFont::~QFont(local_38);
  local_58[2] = QFontMetricsF::width(local_30,(QString *)&local_24);
  QTextCursor::QTextCursor(local_18,this);
  local_8 = CONCAT31(local_8._1_3_,4);
  QTextDocument::begin(this);
  iVar2 = 0;
  while( true ) {
    piVar4 = (int *)QTextDocument::end(this);
    if (((local_20 == *piVar4) && (local_1c == piVar4[1])) ||
       (this_00 = QTextBlock::layout((QTextBlock *)&local_20), this_00 == (QTextLayout *)0x0))
    goto LAB_004eeff6;
    iVar5 = QTextLayout::lineCount(this_00);
    if (iVar5 == 0) {
      QTextLayout::beginLayout(this_00);
      QTextLayout::createLine(this_00);
      if (local_28 != 0) {
        dVar9 = QTextDocument::textWidth(this);
        QTextLine::setLineWidth(local_2c,dVar9);
      }
      QTextLayout::endLayout(this_00);
    }
    iVar6 = QTextLayout::lineCount(this_00);
    iVar5 = iVar6 + iVar2;
    if (2 < iVar5) break;
    if (iVar5 == 2) {
      pQVar3 = local_38;
      QTextBlock::next((QTextBlock *)&local_20);
      bVar1 = QTextBlock::isValid((QTextBlock *)local_38);
      if (bVar1) {
        MVar10 = 0;
        iVar2 = QTextBlock::position((QTextBlock *)local_38);
        pcVar8 = setPosition_exref;
        QTextCursor::setPosition(local_18,iVar2,MVar10);
        iVar2 = QTextDocument::characterCount(this);
LAB_004eefda:
        (*pcVar8)(iVar2,pQVar3);
LAB_004eefe0:
        QTextCursor::removeSelectedText(local_18);
        QTextCursor::insertText(local_18,(QString *)&local_24);
LAB_004eeff6:
        QTextCursor::~QTextCursor(local_18);
        QFontMetricsF::~QFontMetricsF(local_30);
        QString::~QString((QString *)&local_24);
        ExceptionList = local_10;
        return;
      }
    }
    piVar4 = (int *)QTextBlock::next((QTextBlock *)&local_20);
    local_20 = *piVar4;
    local_1c = piVar4[1];
    iVar2 = iVar5;
  }
  if ((iVar2 != 0) || (iVar6 < 3)) {
    MVar10 = 0;
    iVar2 = QTextBlock::position((QTextBlock *)&local_20);
    pcVar8 = setPosition_exref;
    QTextCursor::setPosition(local_18,iVar2,MVar10);
    pQVar3 = (QFont *)0x1;
    iVar2 = QTextDocument::characterCount(this);
    iVar2 = iVar2 + -1;
    goto LAB_004eefda;
  }
  QTextLayout::lineAt(this_00,(int)local_2c);
  LVar7 = QTextBlock::textDirection((QTextBlock *)&local_20);
  if (LVar7 == 1) {
    dVar9 = local_58[2];
  }
  else {
    dVar9 = 0.0;
  }
  QTextLine::setLineWidth(local_2c,local_40 - dVar9);
  LVar7 = QTextBlock::textDirection((QTextBlock *)&local_20);
  dVar9 = local_40 - local_58[2];
  if (LVar7 == 1) {
    local_58[1] = 0.0;
    local_58[0] = dVar9;
    local_40 = dVar9;
    QTextLine::setPosition(local_2c,(QPointF *)local_58);
    dVar9 = local_40;
  }
  iVar2 = QTextLine::xToCursor(local_2c,dVar9,1);
  QTextCursor::setPosition(local_18,iVar2,0);
  iVar2 = QTextBlock::position((QTextBlock *)&local_20);
  MVar10 = 1;
  iVar5 = QTextBlock::length((QTextBlock *)&local_20);
  QTextCursor::setPosition(local_18,iVar5 + iVar2 + -1,MVar10);
  goto LAB_004eefe0;
}


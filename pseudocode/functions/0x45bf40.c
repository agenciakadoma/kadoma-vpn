// rea decompile_all
// name: FUN_0045bf40
// address: 0x45bf40
// body: available
// range: 0x45bf40-0x45c1cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045bf40(double param_1)

{
  QTextDocument *this;
  QFont *pQVar1;
  int *piVar2;
  QTextLayout *this_00;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  MoveMode MVar9;
  QFontMetricsF local_40 [8];
  int local_38;
  undefined8 local_34;
  QTypedArrayData<unsigned_short> *local_2c;
  QFont local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  QTextCursor local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059cbd9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  this = (QTextDocument *)FUN_0045ba90(local_14);
  if ((this == (QTextDocument *)0x0) || (param_1 <= 0.0)) {
    ExceptionList = local_10;
    return;
  }
  local_2c = QString::fromAscii_helper("...",3);
  local_8 = 0;
  pQVar1 = (QFont *)QTextDocument::defaultFont(this);
  local_8._0_1_ = 1;
  QFontMetricsF::QFontMetricsF(local_40,pQVar1);
  local_8._0_1_ = 3;
  QFont::~QFont(local_28);
  dVar7 = QFontMetricsF::width(local_40,(QString *)&local_2c);
  QTextCursor::QTextCursor(local_18,this);
  local_8 = CONCAT31(local_8._1_3_,4);
  QTextDocument::begin(this);
  do {
    piVar2 = (int *)QTextDocument::end(this);
    if (((local_20 == *piVar2) && (local_1c == piVar2[1])) ||
       (this_00 = QTextBlock::layout((QTextBlock *)&local_20), this_00 == (QTextLayout *)0x0))
    goto LAB_0045c196;
    QTextLayout::beginLayout(this_00);
    QTextLayout::createLine(this_00);
    if (local_24 != 0) {
      QTextLine::setLineWidth((QTextLine *)local_28,param_1);
      local_34 = QTextLine::naturalTextWidth((QTextLine *)local_28);
      if (param_1 < local_34) {
        iVar3 = QTextLine::textLength((QTextLine *)local_28);
        local_38 = 0;
        local_34 = (double)CONCAT44(iVar3,(undefined4)local_34);
        dVar8 = QTextLine::cursorToX((QTextLine *)local_28,&local_38,0);
        local_38 = 0;
        if (0 < iVar3) {
          do {
            iVar5 = (local_38 + 1 + iVar3) / 2;
            local_34 = (double)CONCAT44(iVar5,(undefined4)local_34);
            local_34 = QTextLine::cursorToX((QTextLine *)local_28,(int *)((int)&local_34 + 4),0);
            local_34 = local_34 - dVar8;
            dVar6 = local_34;
            if (local_34 < 0.0) {
              dVar6 = -local_34;
            }
            if (param_1 < dVar6 + dVar7) {
              iVar3 = iVar5 + -1;
            }
            else {
              local_38 = iVar5;
            }
          } while (local_38 < iVar3);
        }
        QTextLayout::endLayout(this_00);
        iVar5 = QTextBlock::length((QTextBlock *)&local_20);
        iVar3 = 0;
        if (0 < iVar5 + -1) {
          iVar3 = iVar5 + -1;
        }
        iVar5 = local_38;
        if (iVar3 < local_38) {
          iVar5 = iVar3;
        }
        iVar4 = QTextBlock::position((QTextBlock *)&local_20);
        iVar3 = 0;
        if (0 < iVar5) {
          iVar3 = iVar5;
        }
        QTextCursor::setPosition(local_18,iVar3 + iVar4,0);
        iVar3 = QTextBlock::position((QTextBlock *)&local_20);
        MVar9 = 1;
        iVar5 = QTextBlock::length((QTextBlock *)&local_20);
        QTextCursor::setPosition(local_18,iVar5 + iVar3 + -1,MVar9);
        QTextCursor::removeSelectedText(local_18);
        QTextCursor::insertText(local_18,(QString *)&local_2c);
LAB_0045c196:
        QTextCursor::~QTextCursor(local_18);
        QFontMetricsF::~QFontMetricsF(local_40);
        QString::~QString((QString *)&local_2c);
        ExceptionList = local_10;
        return;
      }
    }
    QTextLayout::endLayout(this_00);
    piVar2 = (int *)QTextBlock::next((QTextBlock *)&local_20);
    local_20 = *piVar2;
    local_1c = piVar2[1];
  } while( true );
}


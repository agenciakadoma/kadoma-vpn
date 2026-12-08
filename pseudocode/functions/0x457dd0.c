// rea decompile_all
// name: FUN_00457dd0
// address: 0x457dd0
// body: available
// range: 0x457dd0-0x458350 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00457dd0(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  QTextDocument *this;
  int *piVar6;
  QTextFormat *this_00;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  int iVar10;
  Direction DVar11;
  QString *pQVar12;
  code *unaff_EBX;
  uint3 uVar13;
  code *pcVar14;
  MoveMode MVar15;
  QTextCharFormat local_84 [8];
  QString local_7c [4];
  QString local_78 [4];
  QString local_74 [4];
  QString local_70 [4];
  QString local_6c [4];
  QString local_68 [4];
  QChar local_64 [2];
  QChar local_62 [2];
  QChar local_60 [2];
  QChar local_5e [2];
  undefined1 local_5c [2];
  undefined1 local_5a [2];
  QString local_58 [4];
  QString local_54 [4];
  uint local_50;
  uint local_4c;
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  iterator local_44 [8];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  QTextCursor local_20 [4];
  undefined2 local_1c [2];
  undefined2 local_18 [2];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059beb1;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_18 + 10);
  ExceptionList = &local_10;
  local_50 = 0;
  local_4c = 0;
  local_14 = uVar5;
  QCoreApplication::instance();
  bVar4 = QGuiApplication::isRightToLeft();
  if ((bVar4) && (this = (QTextDocument *)FUN_0045ba90(uVar5), this != (QTextDocument *)0x0)) {
    QTextCursor::QTextCursor(local_20,this);
    local_8 = 0;
    QTextDocument::begin(this);
    while ((piVar6 = (int *)QTextDocument::end(this), local_34 != *piVar6 || (local_30 != piVar6[1])
           )) {
      QTextBlock::begin((QTextBlock *)&local_34);
      if (local_38 != local_3c) {
        do {
          QTextBlock::iterator::fragment(local_44);
          if ((local_2c != 0) && (local_28 != 0)) {
            this_00 = (QTextFormat *)QTextFragment::charFormat((QTextFragment *)&local_2c);
            local_8._0_1_ = 1;
            bVar4 = QTextFormat::isImageFormat(this_00);
            local_8 = (uint)local_8._1_3_ << 8;
            uVar13 = (uint3)((uint)unaff_EBX >> 8);
            QTextCharFormat::~QTextCharFormat(local_84);
            unaff_EBX = (code *)CONCAT31(uVar13,bVar4);
            if (bVar4) {
              QChar::QChar((QChar *)local_1c);
              iVar7 = QTextFragment::position((QTextFragment *)&local_2c);
              local_45 = '\0';
              local_48 = '\0';
              uVar5 = (uint)uVar13 << 8;
              local_4c = uVar5;
              while (iVar7 = iVar7 + -1, -1 < iVar7) {
                puVar8 = (undefined2 *)QTextDocument::characterAt(this,(int)local_5a);
                local_1c[0] = *puVar8;
                bVar4 = QChar::isLetter((QChar *)local_1c);
                if (bVar4) {
                  local_45 = '\x01';
                  break;
                }
                bVar4 = QChar::isSpace((QChar *)local_1c);
                if (((!bVar4) && (puVar9 = QChar::unicode((QChar *)local_1c), *puVar9 != 0xd)) &&
                   ((bVar4 = QChar::isNumber((QChar *)local_1c), bVar4 ||
                    ((bVar4 = QChar::isPunct((QChar *)local_1c), bVar4 ||
                     (bVar4 = QChar::isNonCharacter((QChar *)local_1c), bVar4)))))) {
                  local_48 = '\x01';
                  bVar4 = QChar::isNumber((QChar *)local_1c);
                  uVar5 = uVar5 & 0xff;
                  local_4c = uVar5;
                  if (bVar4) {
                    uVar5 = 1;
                    local_4c = uVar5;
                  }
                }
              }
              iVar7 = QTextFragment::length((QTextFragment *)&local_2c);
              iVar10 = QTextFragment::position((QTextFragment *)&local_2c);
              iVar7 = iVar7 + iVar10;
              QChar::QChar((QChar *)local_18);
              local_46 = '\0';
              local_47 = '\0';
              unaff_EBX = (code *)(uVar5 & 0xffffff00);
              iVar10 = QTextDocument::characterCount(this);
              if (iVar7 < iVar10) {
                do {
                  puVar8 = (undefined2 *)QTextDocument::characterAt(this,(int)local_5c);
                  local_18[0] = *puVar8;
                  bVar4 = QChar::isLetter((QChar *)local_18);
                  if (bVar4) {
                    local_46 = '\x01';
                    puVar9 = QChar::unicode((QChar *)local_18);
                    pcVar14 = direction_exref;
                    DVar11 = QChar::direction((uint)*puVar9);
                    if (DVar11 != 0) goto LAB_00458079;
                    goto LAB_00458091;
                  }
                  bVar4 = QChar::isSpace((QChar *)local_18);
                  if (((!bVar4) && (puVar9 = QChar::unicode((QChar *)local_18), *puVar9 != 0xd)) &&
                     ((bVar4 = QChar::isNumber((QChar *)local_18), bVar4 ||
                      ((bVar4 = QChar::isPunct((QChar *)local_18), bVar4 ||
                       (bVar4 = QChar::isNonCharacter((QChar *)local_18), bVar4)))))) {
                    local_47 = '\x01';
                    bVar4 = QChar::isNumber((QChar *)local_18);
                    unaff_EBX = (code *)((uint)unaff_EBX & 0xff);
                    if (bVar4) {
                      unaff_EBX = (code *)0x1;
                    }
                  }
                  iVar7 = iVar7 + 1;
                  iVar10 = QTextDocument::characterCount(this);
                } while (iVar7 < iVar10);
              }
              pcVar14 = direction_exref;
LAB_00458079:
              if (local_45 == '\0') {
LAB_004580b0:
                bVar4 = false;
              }
              else {
                QChar::unicode((QChar *)local_1c);
                iVar7 = (*pcVar14)();
                if (iVar7 != 0) goto LAB_004580b0;
LAB_00458091:
                bVar4 = true;
              }
              pcVar14 = position_exref;
              if (((local_46 == '\0') && (local_45 == '\0')) || (bVar4)) {
                bVar3 = false;
                if (!bVar4) goto LAB_004580cc;
LAB_004580dc:
                bVar1 = false;
              }
              else {
                bVar3 = true;
LAB_004580cc:
                if ((local_47 == '\0') && (local_48 == '\0')) goto LAB_004580dc;
                bVar1 = true;
              }
              if (((char)local_4c == '\0') && ((char)unaff_EBX == '\0')) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
              if ((!bVar1) || (bVar2)) {
                if ((bVar3) || ((!bVar4 && (!bVar2)))) goto LAB_004582f7;
                MVar15 = 0;
                iVar7 = QTextFragment::position((QTextFragment *)&local_2c);
                QTextCursor::setPosition(local_20,iVar7,MVar15);
                puVar8 = (undefined2 *)QChar::QChar(local_62,0x200e);
                pQVar12 = (QString *)QString::QString(local_78,*puVar8);
                local_8._0_1_ = 10;
                QString::QString(local_58,pQVar12);
                uVar5 = local_50;
                local_4c = local_50 | 2;
                pQVar12 = (QString *)QString::fromUtf8((char *)local_74,0x5da168);
                local_8._0_1_ = 0xb;
                QString::append(local_58,pQVar12);
                local_8._0_1_ = 10;
                QString::~QString(local_74);
                QTextCursor::insertText(local_20,local_58);
                local_50 = uVar5 & 0xfffffffd;
                QString::~QString(local_58);
                local_8 = (uint)local_8._1_3_ << 8;
                QString::~QString(local_78);
                MVar15 = 0;
                iVar7 = QTextFragment::length((QTextFragment *)&local_2c);
                iVar10 = QTextFragment::position((QTextFragment *)&local_2c);
                QTextCursor::setPosition(local_20,iVar7 + iVar10,MVar15);
                puVar8 = (undefined2 *)QChar::QChar(local_64,0x200e);
                pQVar12 = (QString *)QString::QString(local_7c,*puVar8);
                local_8 = CONCAT31(local_8._1_3_,0xc);
                QTextCursor::insertText(local_20,pQVar12);
                pQVar12 = local_7c;
              }
              else {
                MVar15 = 0;
                iVar7 = QTextFragment::position((QTextFragment *)&local_2c);
                QTextCursor::setPosition(local_20,iVar7,MVar15);
                puVar8 = (undefined2 *)QChar::QChar(local_5e,0x200f);
                pQVar12 = (QString *)QString::QString(local_6c,*puVar8);
                local_8._0_1_ = 6;
                QString::QString(local_54,pQVar12);
                uVar5 = local_50;
                local_4c = local_50 | 1;
                pQVar12 = (QString *)QString::fromUtf8((char *)local_68,0x5da168);
                local_8._0_1_ = 7;
                QString::append(local_54,pQVar12);
                local_8._0_1_ = 6;
                QString::~QString(local_68);
                QTextCursor::insertText(local_20,local_54);
                local_50 = uVar5 & 0xfffffffe;
                QString::~QString(local_54);
                local_8 = (uint)local_8._1_3_ << 8;
                QString::~QString(local_6c);
                MVar15 = 0;
                iVar7 = QTextFragment::length((QTextFragment *)&local_2c);
                iVar10 = QTextFragment::position((QTextFragment *)&local_2c);
                QTextCursor::setPosition(local_20,iVar7 + iVar10,MVar15);
                puVar8 = (undefined2 *)QChar::QChar(local_60,0x200f);
                pQVar12 = (QString *)QString::QString(local_70,*puVar8);
                local_8 = CONCAT31(local_8._1_3_,8);
                QTextCursor::insertText(local_20,pQVar12);
                pQVar12 = local_70;
              }
              local_8 = local_8 & 0xffffff00;
              QString::~QString(pQVar12);
              unaff_EBX = pcVar14;
            }
          }
LAB_004582f7:
          QTextBlock::iterator::operator++(local_44);
        } while (local_38 != local_3c);
      }
      piVar6 = (int *)QTextBlock::next((QTextBlock *)&local_34);
      local_34 = *piVar6;
      local_30 = piVar6[1];
    }
    QTextCursor::~QTextCursor(local_20);
  }
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_00459850
// address: 0x459850
// body: available
// range: 0x459850-0x459c84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00459850(QString *param_1,QTextDocument *param_2,int param_3,int param_4,
                      undefined1 param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  QString *pQVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  QChar aQStack_9e [6];
  QString local_84 [4];
  QString local_80 [4];
  QString local_7c [4];
  int local_78;
  QString local_74 [4];
  QString *local_70;
  QString *local_6c;
  QTypedArrayData<unsigned_short> *local_68;
  QTextFormat local_64 [8];
  iterator local_5c [8];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  QTextCharFormat local_40 [8];
  QTextCharFormat local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  QString local_24 [4];
  QTypedArrayData<unsigned_short> *local_20;
  int local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c328;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_6c = param_1;
  local_70 = param_1;
  local_68 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_68._1_3_,param_5);
  if (param_2 != (QTextDocument *)0x0) {
    local_28 = QTextDocument::characterCount(param_2);
    local_1c = 0;
    if (param_3 < 0) {
      param_3 = 0;
    }
    piVar9 = &local_28;
    if (param_4 <= local_28) {
      piVar9 = &param_4;
    }
    piVar3 = &local_1c;
    if (0 < *piVar9) {
      piVar3 = piVar9;
    }
    local_28 = *piVar3;
    if (param_3 < local_28) {
      QString::QString(local_24);
      local_8 = 0;
      QTextDocument::begin(param_2);
      bVar1 = QTextBlock::isValid((QTextBlock *)&local_30);
      if (bVar1) {
        pcVar10 = append_exref;
        do {
          iVar4 = QTextBlock::position((QTextBlock *)&local_30);
          iVar5 = QTextBlock::length((QTextBlock *)&local_30);
          if ((param_3 < iVar5 + iVar4) && (iVar4 < local_28)) {
            QTextCharFormat::QTextCharFormat(local_40);
            local_8._0_1_ = 1;
            local_18 = QString::fromAscii_helper("",0);
            local_8 = CONCAT31(local_8._1_3_,2);
            QTextBlock::begin((QTextBlock *)&local_30);
            if (local_50 != local_54) {
              do {
                QTextBlock::iterator::fragment(local_5c);
                if ((local_4c != 0) && (local_48 != 0)) {
                  iVar5 = QTextFragment::position((QTextFragment *)&local_4c);
                  local_78 = iVar5;
                  iVar6 = QTextFragment::length((QTextFragment *)&local_4c);
                  iVar4 = param_3;
                  if (param_3 < iVar5) {
                    iVar4 = iVar5;
                  }
                  iVar11 = local_28;
                  if (iVar6 + iVar5 < local_28) {
                    iVar11 = iVar6 + iVar5;
                  }
                  pcVar10 = append_exref;
                  if (iVar4 < iVar11) {
                    QTextFragment::charFormat((QTextFragment *)&local_4c);
                    local_8._0_1_ = 3;
                    cVar2 = FUN_0045a2d0();
                    if (cVar2 == '\0') {
                      local_20 = QString::fromAscii_helper("",0);
                      local_8._0_1_ = 4;
                      bVar1 = QTextFormat::isImageFormat((QTextFormat *)local_38);
                      if (bVar1) {
                        QTextFormat::toImageFormat((QTextFormat *)local_38);
                        local_8._0_1_ = 5;
                        QTextFormat::stringProperty(local_64,(int)&local_1c);
                        local_8._0_1_ = 6;
                        if (*(int *)(local_1c + 4) == 0) {
                          QString::operator=((QString *)&local_1c,5,"image");
                        }
                        pQVar8 = (QString *)FUN_004667e0(local_74,&local_1c);
                        QString::operator=((QString *)&local_20,pQVar8);
                        QString::~QString(local_74);
                        QString::~QString((QString *)&local_1c);
                        local_8 = CONCAT31(local_8._1_3_,4);
                        QTextImageFormat::~QTextImageFormat((QTextImageFormat *)local_64);
                      }
                      else {
                        iVar4 = iVar4 - local_78;
                        pQVar8 = (QString *)QTextFragment::text((QTextFragment *)&local_4c);
                        local_8._0_1_ = 7;
                        pQVar8 = (QString *)QString::mid(pQVar8,(int)local_7c,iVar4);
                        QString::operator=((QString *)&local_20,pQVar8);
                        QString::~QString(local_7c);
                        local_8 = CONCAT31(local_8._1_3_,4);
                        QString::~QString(local_80);
                      }
                      cVar2 = FUN_0045a3a0(local_38,local_40);
                      pcVar10 = append_exref;
                      if (cVar2 == '\0') {
                        if (*(int *)(local_18 + 4) != 0) {
                          pQVar8 = (QString *)FUN_0045a690(local_84,&local_18,local_40,local_68);
                          pcVar10 = append_exref;
                          local_8._0_1_ = 8;
                          QString::append(local_24,pQVar8);
                          local_8 = CONCAT31(local_8._1_3_,4);
                          QString::~QString(local_84);
                        }
                        QTextFormat::operator=((QTextFormat *)local_40,(QTextFormat *)local_38);
                        QString::operator=((QString *)&local_18,(QString *)&local_20);
                      }
                      else {
                        QString::append((QString *)&local_18,(QString *)&local_20);
                      }
                      QString::~QString((QString *)&local_20);
                      local_8 = CONCAT31(local_8._1_3_,2);
                      QTextCharFormat::~QTextCharFormat(local_38);
                    }
                    else {
                      local_8 = CONCAT31(local_8._1_3_,2);
                      QTextCharFormat::~QTextCharFormat(local_38);
                      pcVar10 = append_exref;
                    }
                  }
                }
                QTextBlock::iterator::operator++(local_5c);
              } while (local_50 != local_54);
            }
            if (*(int *)(local_18 + 4) != 0) {
              FUN_0045a690();
              local_8 = CONCAT31(local_8._1_3_,9);
              (*pcVar10)();
              QString::~QString((QString *)&local_6c);
            }
            QString::~QString((QString *)&local_18);
            local_8 = local_8 & 0xffffff00;
            QTextCharFormat::~QTextCharFormat(local_40);
          }
          puVar7 = (undefined4 *)QTextBlock::next((QTextBlock *)&local_30);
          local_30 = *puVar7;
          local_2c = puVar7[1];
          bVar1 = QTextBlock::isValid((QTextBlock *)&local_30);
        } while (bVar1);
        param_1 = local_70;
      }
      local_68 = QString::fromAscii_helper("\n",1);
      local_8._0_1_ = 10;
      QChar::QChar(aQStack_9e + -0xe,0x2028);
      QString::replace(local_24);
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString((QString *)&local_68);
      FUN_004583e0();
      QString::~QString(local_24);
      ExceptionList = local_10;
      return param_1;
    }
  }
  QString::QString(param_1);
  ExceptionList = local_10;
  return param_1;
}


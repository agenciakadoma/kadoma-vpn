// rea decompile_all
// name: FUN_004590b0
// address: 0x4590b0
// body: available
// range: 0x4590b0-0x459433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004590b0(QTextCursor *param_1)

{
  bool bVar1;
  bool bVar2;
  QArrayData *pQVar3;
  int iVar4;
  QTextCharFormat *this;
  QString *this_00;
  undefined4 *puVar5;
  int *piVar6;
  QArrayData *pQVar7;
  uint uVar8;
  QTextDocument *pQVar9;
  undefined4 *puVar10;
  undefined4 local_7c [2];
  QTextCharFormat local_74 [8];
  int local_6c;
  int local_68;
  QTextCharFormat local_64 [8];
  QString local_5c [4];
  uint local_58;
  QTextCursor *local_54;
  QTextDocument *local_50;
  char local_49;
  QFont local_48 [8];
  iterator local_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  QTextCursor local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  QArrayData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c1b4;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  uVar8 = 0;
  bVar1 = false;
  local_54 = param_1;
  local_58 = 0;
  if (param_1 == (QTextCursor *)0x0) {
    local_50 = (QTextDocument *)FUN_0045ba90(local_14);
  }
  else {
    local_50 = QTextCursor::document(param_1);
  }
  pQVar9 = local_50;
  if (local_50 == (QTextDocument *)0x0) {
    ExceptionList = local_10;
    return;
  }
  QTextDocument::defaultFont(local_50);
  local_8 = 0;
  pQVar3 = QArrayData::sharedNull();
  puVar10 = &local_20;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_18 = pQVar3;
  QTextDocument::begin(pQVar9);
  bVar2 = QTextBlock::isValid((QTextBlock *)&local_20);
  if (bVar2) {
    do {
      QTextBlock::begin((QTextBlock *)&local_20);
      if (local_34 != local_38) {
        do {
          QTextBlock::iterator::fragment(local_40);
          if (((local_30 == 0) || (local_2c == 0)) ||
             (iVar4 = QTextFragment::length((QTextFragment *)&local_30), iVar4 < 1)) {
LAB_004591d4:
            local_49 = '\0';
          }
          else {
            this = (QTextCharFormat *)QTextFragment::charFormat((QTextFragment *)&local_30);
            local_8 = CONCAT31(local_8._1_3_,2);
            local_58 = uVar8 | 1;
            this_00 = (QString *)QTextCharFormat::fontFamily(this);
            uVar8 = 3;
            bVar1 = true;
            local_8 = 3;
            local_58 = 3;
            bVar2 = QString::operator==(this_00,PTR_s_Courier_New_01112108);
            local_49 = '\x01';
            if (!bVar2) goto LAB_004591d4;
          }
          if ((uVar8 & 2) != 0) {
            uVar8 = uVar8 & 0xfffffffd;
            QString::~QString(local_5c);
          }
          local_8 = 1;
          if (bVar1) {
            uVar8 = uVar8 & 0xfffffffe;
            bVar1 = false;
            QTextCharFormat::~QTextCharFormat(local_74);
          }
          if (local_49 != '\0') {
            local_6c = QTextFragment::position((QTextFragment *)&local_30);
            local_68 = QTextFragment::length((QTextFragment *)&local_30);
            QTextFragment::charFormat((QTextFragment *)&local_30);
            local_8._0_1_ = 4;
            FUN_00458a40(&local_6c);
            local_8 = CONCAT31(local_8._1_3_,1);
            QTextCharFormat::~QTextCharFormat(local_64);
          }
          QTextBlock::iterator::operator++(local_40);
        } while (local_34 != local_38);
      }
      puVar10 = local_7c;
      puVar5 = (undefined4 *)QTextBlock::next((QTextBlock *)&local_20);
      local_20 = *puVar5;
      local_1c = puVar5[1];
      bVar2 = QTextBlock::isValid((QTextBlock *)&local_20);
    } while (bVar2);
    pQVar3 = local_18;
    pQVar9 = local_50;
  }
  QTextCursor::QTextCursor(local_24,pQVar9);
  local_8 = CONCAT31(local_8._1_3_,5);
  pQVar9 = (QTextDocument *)local_24;
  if (local_54 != (QTextCursor *)0x0) {
    pQVar9 = (QTextDocument *)local_54;
  }
  local_50 = pQVar9;
  piVar6 = (int *)FUN_00433ea0(pQVar3,puVar10);
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    if ((*(uint *)(local_18 + 8) & 0x7fffffff) == 0) {
      local_18 = QArrayData::allocate(0x10,4,0,2);
    }
    else {
      FUN_0045acb0(*(uint *)(local_18 + 8) & 0x7fffffff,0);
    }
  }
  pQVar3 = local_18 + *(int *)(local_18 + 0xc);
  piVar6 = (int *)FUN_00433ea0(local_18);
  if ((*piVar6 != 1) && (*piVar6 != 0)) {
    if ((*(uint *)(local_18 + 8) & 0x7fffffff) == 0) {
      local_18 = QArrayData::allocate(0x10,4,0,2);
    }
    else {
      FUN_0045acb0(*(uint *)(local_18 + 8) & 0x7fffffff,0);
    }
  }
  pQVar7 = local_18 + *(int *)(local_18 + 4) * 0x10 + *(int *)(local_18 + 0xc);
  local_54 = (QTextCursor *)pQVar7;
  if (pQVar3 != pQVar7) {
    do {
      QTextCursor::setPosition((QTextCursor *)pQVar9,*(int *)pQVar3,0);
      QTextCursor::setPosition((QTextCursor *)local_50,*(int *)(pQVar3 + 4) + *(int *)pQVar3,1);
      QTextFormat::QTextFormat((QTextFormat *)&local_20,(QTextFormat *)(pQVar3 + 8));
      local_8._0_1_ = 6;
      QTextCharFormat::setFont((QTextCharFormat *)&local_20,local_48);
      QTextCharFormat::setFontFixedPitch((QTextCharFormat *)&local_20,true);
      pQVar9 = local_50;
      QTextCursor::setCharFormat((QTextCursor *)local_50,(QTextCharFormat *)&local_20);
      local_8 = CONCAT31(local_8._1_3_,5);
      QTextCharFormat::~QTextCharFormat((QTextCharFormat *)&local_20);
      pQVar3 = pQVar3 + 0x10;
    } while (pQVar3 != pQVar7);
  }
  pQVar3 = local_18;
  QTextCursor::~QTextCursor(local_24);
  piVar6 = (int *)FUN_00433ea0(pQVar3);
  pQVar3 = local_18;
  if (*piVar6 != 0) {
    if (*piVar6 == -1) goto LAB_0045940d;
    piVar6 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar4 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar4 != 1) goto LAB_0045940d;
  }
  FUN_00459730(pQVar3);
LAB_0045940d:
  QFont::~QFont(local_48);
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_0045ae10
// address: 0x45ae10
// body: available
// range: 0x45ae10-0x45b192 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045ae10(QTextCursor *param_1)

{
  int iVar1;
  bool bVar2;
  QTextDocument *this;
  int *piVar3;
  QTextCharFormat *this_00;
  QPalette *this_01;
  QBrush *pQVar4;
  int *piVar5;
  QArrayData *pQVar6;
  QArrayData *pQVar7;
  undefined1 *puVar8;
  undefined1 local_6c [8];
  int local_64;
  int local_60;
  QTextCharFormat local_5c [8];
  QTextCharFormat local_54 [8];
  QTextDocument *local_4c;
  QArrayData *local_48;
  QTextCursor *local_44;
  QArrayData *local_40;
  iterator local_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  QArrayData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c772;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_3c + 0x38);
  ExceptionList = &local_10;
  pQVar6 = (QArrayData *)0x0;
  local_44 = param_1;
  local_40 = (QArrayData *)0x0;
  local_48 = (QArrayData *)0x0;
  this = QTextCursor::document(param_1);
  if (this == (QTextDocument *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_4c = this;
  local_18 = QArrayData::sharedNull();
  piVar5 = &local_20;
  local_8 = 0;
  QTextDocument::begin(this);
  do {
    puVar8 = local_6c;
    piVar3 = (int *)QTextDocument::end(local_4c);
    pQVar7 = local_18;
    if ((local_20 == *piVar3) && (local_1c == piVar3[1])) {
      pQVar6 = local_18;
      if (*(int *)(local_18 + 4) != 0) {
        FUN_00457940(local_44);
        local_8 = CONCAT31(local_8._1_3_,3);
        piVar3 = (int *)FUN_00433ea0(pQVar7,puVar8,piVar5);
        if ((*piVar3 != 1) && (*piVar3 != 0)) {
          if ((*(uint *)(local_18 + 8) & 0x7fffffff) == 0) {
            local_18 = QArrayData::allocate(0x10,4,0,2);
          }
          else {
            FUN_0045ab50(*(uint *)(local_18 + 8) & 0x7fffffff,0);
          }
        }
        pQVar6 = local_18 + *(int *)(local_18 + 0xc);
        local_48 = pQVar6;
        piVar3 = (int *)FUN_00433ea0(local_18);
        if ((*piVar3 != 1) && (*piVar3 != 0)) {
          if ((*(uint *)(local_18 + 8) & 0x7fffffff) == 0) {
            local_18 = QArrayData::allocate(0x10,4,0,2);
          }
          else {
            FUN_0045ab50(*(uint *)(local_18 + 8) & 0x7fffffff,0);
          }
        }
        pQVar7 = local_18 + *(int *)(local_18 + 4) * 0x10 + *(int *)(local_18 + 0xc);
        if (pQVar6 != pQVar7) {
          pQVar6 = local_48;
          do {
            QTextCursor::setPosition(local_44,*(int *)pQVar6,0);
            QTextCursor::setPosition(local_44,*(int *)(pQVar6 + 4) + *(int *)pQVar6,1);
            QTextFormat::QTextFormat((QTextFormat *)&local_20,(QTextFormat *)(pQVar6 + 8));
            local_8._0_1_ = 4;
            QTextCharFormat::setAnchor((QTextCharFormat *)&local_20,false);
            QString::QString((QString *)&local_40);
            local_8._0_1_ = 5;
            QTextCharFormat::setAnchorHref((QTextCharFormat *)&local_20,(QString *)&local_40);
            local_8._0_1_ = 4;
            QString::~QString((QString *)&local_40);
            QTextCharFormat::setUnderlineStyle((QTextCharFormat *)&local_20,0);
            this_01 = (QPalette *)QGuiApplication::palette();
            local_8._0_1_ = 6;
            pQVar4 = QPalette::text(this_01);
            QTextFormat::setForeground((QTextFormat *)&local_20,pQVar4);
            local_8._0_1_ = 4;
            QPalette::~QPalette((QPalette *)local_54);
            QTextCursor::mergeCharFormat(local_44,(QTextCharFormat *)&local_20);
            local_8 = CONCAT31(local_8._1_3_,3);
            QTextCharFormat::~QTextCharFormat((QTextCharFormat *)&local_20);
            pQVar6 = pQVar6 + 0x10;
          } while (pQVar6 != pQVar7);
        }
        pQVar6 = local_18;
        FUN_00457a00();
      }
      piVar5 = (int *)FUN_00433ea0(pQVar6,puVar8,piVar5);
      pQVar6 = local_18;
      if (*piVar5 != 0) {
        if (*piVar5 == -1) {
          ExceptionList = local_10;
          return;
        }
        piVar5 = (int *)FUN_00433eb0(local_18);
        LOCK();
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 != 1) {
          ExceptionList = local_10;
          return;
        }
      }
      FUN_004596f0(pQVar6);
      ExceptionList = local_10;
      return;
    }
    QTextBlock::begin((QTextBlock *)&local_20);
    if (local_30 != local_34) {
      do {
        QTextBlock::iterator::fragment(local_3c);
        if ((local_2c == 0) || (local_28 == 0)) {
LAB_0045aeff:
          bVar2 = false;
        }
        else {
          this_00 = (QTextCharFormat *)QTextFragment::charFormat((QTextFragment *)&local_2c);
          local_48 = (QArrayData *)((uint)pQVar6 | 1);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_40 = local_48;
          bVar2 = QTextCharFormat::isAnchor(this_00);
          if (!bVar2) goto LAB_0045aeff;
          bVar2 = true;
        }
        local_8 = 0;
        if (((uint)local_40 & 1) != 0) {
          local_40 = (QArrayData *)((uint)local_40 & 0xfffffffe);
          QTextCharFormat::~QTextCharFormat(local_54);
        }
        if (bVar2) {
          local_64 = QTextFragment::position((QTextFragment *)&local_2c);
          local_60 = QTextFragment::length((QTextFragment *)&local_2c);
          QTextFragment::charFormat((QTextFragment *)&local_2c);
          local_8._0_1_ = 2;
          FUN_004589b0(&local_64);
          local_8 = (uint)local_8._1_3_ << 8;
          QTextCharFormat::~QTextCharFormat(local_5c);
        }
        QTextBlock::iterator::operator++(local_3c);
        pQVar6 = local_40;
      } while (local_30 != local_34);
    }
    piVar3 = (int *)QTextBlock::next((QTextBlock *)&local_20);
    local_20 = *piVar3;
    local_1c = piVar3[1];
  } while( true );
}


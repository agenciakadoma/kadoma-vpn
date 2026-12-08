// rea decompile_all
// name: FUN_00458700
// address: 0x458700
// body: available
// range: 0x458700-0x4589a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00458700(QTextCursor *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  QTextDocument *this;
  int iVar4;
  int iVar5;
  QString *pQVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  QTextCharFormat *pQVar10;
  QTextCharFormat local_68 [8];
  QString local_60 [4];
  QString local_5c [4];
  QString local_58 [4];
  QString local_54 [4];
  QString local_50 [4];
  QString local_4c [4];
  int local_48;
  int local_44;
  uint local_40;
  iterator local_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c009;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_3c + 0x38);
  ExceptionList = &local_10;
  local_40 = 0;
  bVar1 = QTextCursor::isNull(param_1);
  if ((bVar1) || (bVar1 = QTextCursor::hasSelection(param_1), !bVar1)) {
    ExceptionList = local_10;
    return 0;
  }
  local_44 = QTextCursor::selectionStart(param_1);
  iVar3 = QTextCursor::selectionEnd(param_1);
  puVar9 = &local_20;
  local_48 = iVar3;
  this = QTextCursor::document(param_1);
  QTextDocument::findBlock(this,(int)puVar9);
  bVar1 = QTextBlock::isValid((QTextBlock *)&local_20);
  if (bVar1) {
    do {
      iVar4 = QTextBlock::position((QTextBlock *)&local_20);
      if (iVar3 <= iVar4) {
        ExceptionList = local_10;
        return 1;
      }
      QTextBlock::begin((QTextBlock *)&local_20);
      if (local_30 != local_34) {
        do {
          QTextBlock::iterator::fragment(local_3c);
          iVar4 = QTextFragment::position((QTextFragment *)&local_2c);
          iVar5 = QTextFragment::length((QTextFragment *)&local_2c);
          if ((local_44 < iVar4 + iVar5) && (iVar4 < iVar3)) {
            local_18 = QString::fromAscii_helper("",0);
            local_8 = 0;
            if (iVar4 < local_44) {
              iVar4 = local_44 - iVar4;
              pQVar6 = (QString *)QTextFragment::text((QTextFragment *)&local_2c);
              local_8 = CONCAT31(local_8._1_3_,1);
              pQVar6 = (QString *)QString::mid(pQVar6,(int)local_4c,iVar4);
              QString::operator=((QString *)&local_18,pQVar6);
              QString::~QString(local_4c);
              pQVar6 = local_50;
LAB_004588a6:
              local_8 = local_8 & 0xffffff00;
            }
            else {
              if (iVar3 < iVar4 + iVar5) {
                pQVar6 = (QString *)QTextFragment::text((QTextFragment *)&local_2c);
                local_8 = CONCAT31(local_8._1_3_,2);
                pQVar6 = (QString *)QString::mid(pQVar6,(int)local_58,0);
                QString::operator=((QString *)&local_18,pQVar6);
                QString::~QString(local_58);
                pQVar6 = local_5c;
                goto LAB_004588a6;
              }
              pQVar6 = (QString *)QTextFragment::text((QTextFragment *)&local_2c);
              QString::operator=((QString *)&local_18,pQVar6);
              pQVar6 = local_54;
            }
            QString::~QString(pQVar6);
            if ((local_2c == 0) || (local_28 == 0)) {
LAB_004588e1:
              bVar1 = true;
            }
            else {
              piVar7 = (int *)QString::trimmed((QString *)&local_18);
              local_40 = local_40 | 1;
              if (*(int *)(*piVar7 + 4) == 0) goto LAB_004588e1;
              bVar1 = false;
            }
            if ((local_40 & 1) != 0) {
              local_40 = local_40 & 0xfffffffe;
              QString::~QString(local_60);
            }
            if (!bVar1) {
              pQVar10 = local_68;
              uVar8 = QTextFragment::charFormat((QTextFragment *)&local_2c);
              local_8._0_1_ = 3;
              cVar2 = FUN_00458c20(uVar8,param_2,pQVar10);
              local_8 = (uint)local_8._1_3_ << 8;
              QTextCharFormat::~QTextCharFormat(local_68);
              if (cVar2 == '\0') {
                QString::~QString((QString *)&local_18);
                ExceptionList = local_10;
                return 0;
              }
            }
            local_8 = 0xffffffff;
            QString::~QString((QString *)&local_18);
            iVar3 = local_48;
          }
          QTextBlock::iterator::operator++(local_3c);
        } while (local_30 != local_34);
      }
      puVar9 = (undefined4 *)QTextBlock::next((QTextBlock *)&local_20);
      local_20 = *puVar9;
      local_1c = puVar9[1];
      bVar1 = QTextBlock::isValid((QTextBlock *)&local_20);
    } while (bVar1);
  }
  ExceptionList = local_10;
  return 1;
}


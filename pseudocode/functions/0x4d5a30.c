// rea decompile_all
// name: FUN_004d5a30
// address: 0x4d5a30
// body: available
// range: 0x4d5a30-0x4d5ec4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4d5d74 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d5a30(char param_1)

{
  char cVar1;
  wchar_t wVar2;
  QObject *this;
  bool bVar3;
  LANGID LVar4;
  QString *pQVar5;
  wchar_t *pwVar6;
  QStyle *pQVar7;
  QScrollBar *pQVar8;
  QScrollBar *pQVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  QWidget *in_ECX;
  wchar_t *pwVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 local_58;
  QVariant local_50 [8];
  undefined4 local_48;
  uint local_44;
  QScrollBar *local_40;
  QTypedArrayData<unsigned_short> *local_3c;
  QString local_38 [4];
  undefined1 local_34 [16];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad16e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_3c = (QTypedArrayData<unsigned_short> *)(local_50 + -0x1c);
  bVar3 = false;
  QString::fromAscii_helper("en_us",5);
  local_8 = 0;
  FUN_00435910();
  local_8 = 0xffffffff;
  pQVar5 = (QString *)FUN_00435bd0();
  QString::QString(local_38,pQVar5);
  local_8 = 1;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pwVar6 = (wchar_t *)QString::toStdWString(local_38);
    bVar3 = true;
    if (7 < *(uint *)(pwVar6 + 10)) {
      pwVar6 = *(wchar_t **)pwVar6;
    }
    if (pwVar6 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar15 = pwVar6;
      do {
        wVar2 = *pwVar15;
        pwVar15 = pwVar15 + 1;
      } while (wVar2 != L'\0');
      local_1c = ((int)pwVar15 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar6 != (wchar_t *)0x0) {
      local_24 = pwVar6;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e63f8,0,2,local_34);
  }
  if (bVar3) {
    FUN_0043bd90();
  }
  FUN_004ce720(in_ECX);
  QVariant::QVariant(local_50,local_38);
  this = *(QObject **)(in_ECX + 0xa0);
  local_8._0_1_ = 2;
  if (this != (QObject *)0x0) {
    QObject::setProperty(this,"lang",local_50);
    pQVar7 = QWidget::style((QWidget *)this);
    (**(code **)(*(int *)pQVar7 + 0x3c))(this);
    pQVar7 = QWidget::style((QWidget *)this);
    (**(code **)(*(int *)pQVar7 + 0x34))(this);
  }
  local_8._0_1_ = 1;
  QVariant::~QVariant(local_50);
  uVar18 = 0xffffffff;
  QMetaObject::tr((QMetaObject *)&DAT_0111ada8,(char *)&local_3c,"Radmin VPN",0);
  local_8._0_1_ = 3;
  QWidget::setWindowTitle(in_ECX,(QString *)&local_3c);
  local_8._0_1_ = 1;
  QString::~QString((QString *)&local_3c);
  FUN_00437ae0(*(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0xb4),
               *(undefined4 *)(in_ECX + 0x68),uVar18);
  FUN_004d5ed0();
  FUN_004d6190();
  pQVar8 = (QScrollBar *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 4;
  local_40 = pQVar8;
  if (pQVar8 == (QScrollBar *)0x0) {
    pQVar8 = (QScrollBar *)0x0;
  }
  else {
    pQVar9 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 300));
    QScrollBar::QScrollBar(pQVar8,(QWidget *)pQVar9);
    *(undefined ***)pQVar8 = QScrollBar::vftable;
    *(undefined ***)(pQVar8 + 8) = QScrollBar::vftable;
  }
  local_8._0_1_ = 1;
  if (pQVar8 != (QScrollBar *)0x0) {
    QCoreApplication::instance();
    bVar3 = QGuiApplication::isRightToLeft();
    QVariant::QVariant(local_50,bVar3);
    local_8._0_1_ = 5;
    QObject::setProperty((QObject *)pQVar8,"rtl",local_50);
    pQVar7 = QWidget::style((QWidget *)pQVar8);
    (**(code **)(*(int *)pQVar7 + 0x3c))(pQVar8);
    pQVar7 = QWidget::style((QWidget *)pQVar8);
    (**(code **)(*(int *)pQVar7 + 0x34))(pQVar8);
    local_8._0_1_ = 1;
    QVariant::~QVariant(local_50);
    QAbstractScrollArea::setVerticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 300),pQVar8);
    QString::QString((QString *)&local_40,local_38);
    local_8._0_1_ = 6;
    pcVar10 = (char *)QString::toStdString((QString *)&local_40);
    local_8._0_1_ = 7;
    if (0xf < *(uint *)(pcVar10 + 0x14)) {
      pcVar10 = *(char **)pcVar10;
    }
    if (pcVar10 == (char *)0x0) {
      uVar18 = 0;
    }
    else {
      pcVar16 = pcVar10;
      do {
        cVar1 = *pcVar16;
        pcVar16 = pcVar16 + 1;
      } while (cVar1 != '\0');
      local_3c = QString::fromAscii_helper(pcVar10,(int)pcVar16 - (int)(pcVar10 + 1));
      iVar11 = FUN_004ca6d0();
      QString::~QString((QString *)&local_3c);
      uVar18 = 0;
      if (iVar11 != 0) {
        pcVar16 = pcVar10;
        do {
          cVar1 = *pcVar16;
          pcVar16 = pcVar16 + 1;
        } while (cVar1 != '\0');
        local_3c = QString::fromAscii_helper(pcVar10,(int)pcVar16 - (int)(pcVar10 + 1));
        iVar11 = FUN_004ca6d0();
        if (iVar11 == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = *(undefined4 *)(iVar11 + 0x10);
        }
        QString::~QString((QString *)&local_3c);
      }
    }
    local_8._0_1_ = 6;
    if (0xf < local_44) {
      uVar17 = local_58;
      if (0xfff < local_44 + 1) {
        uVar17 = *(uint *)(local_58 - 4);
        if (0x1f < (local_58 - uVar17) - 4) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_005951ba(uVar17);
    }
    local_48 = 0;
    local_44 = 0xf;
    local_58 = local_58 & 0xffffff00;
    local_8._0_1_ = 1;
    QString::~QString((QString *)&local_40);
    puVar12 = (undefined4 *)QString::toStdWString(local_38);
    local_8._0_1_ = 8;
    if (7 < (uint)puVar12[5]) {
      puVar12 = (undefined4 *)*puVar12;
    }
    FUN_0055f3b0(L"GuiLang",puVar12);
    local_8._0_1_ = 1;
    FUN_0043bd90();
    LVar4 = GetUserDefaultUILanguage();
    if (param_1 != '\0') {
      pQVar5 = (QString *)FUN_00435c20(&local_40,LVar4);
      puVar12 = &local_58;
      local_8._0_1_ = 9;
      puVar13 = (undefined4 *)QString::toStdWString(pQVar5);
      local_8._0_1_ = 10;
      if (7 < (uint)puVar13[5]) {
        puVar13 = (undefined4 *)*puVar13;
      }
      FUN_0055f3b0(L"OsLang",puVar13,puVar12);
      FUN_0043bd90();
      local_8._0_1_ = 1;
      QString::~QString((QString *)&local_40);
    }
    FUN_004e01b0(uVar18,LVar4);
    FUN_0051bf50(uVar18,LVar4);
    if (*(int *)(in_ECX + 0x404) != 0) {
      piVar14 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x404) + 4);
      if ((*piVar14 != 0) && (*(int *)(in_ECX + 0x408) != 0)) {
        FUN_004cf150();
      }
    }
    if (*(int *)(in_ECX + 0x40c) != 0) {
      piVar14 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x40c) + 4);
      if ((*piVar14 != 0) && (*(int *)(in_ECX + 0x410) != 0)) {
        FUN_004cf2e0();
      }
    }
  }
  QString::~QString(local_38);
  ExceptionList = local_10;
  return;
}


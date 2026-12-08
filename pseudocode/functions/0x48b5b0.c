// rea decompile_all
// name: FUN_0048b5b0
// address: 0x48b5b0
// body: available
// range: 0x48b5b0-0x48b982 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_0048b5b0(void)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int in_ECX;
  QWidget *this;
  QLineEdit *this_00;
  undefined1 uVar7;
  QString aQStack_5e [6];
  QString local_48 [8];
  QString local_40 [4];
  QString local_3c [4];
  undefined **local_38;
  QString local_34 [4];
  QTypedArrayData<unsigned_short> *local_30;
  uint local_2c;
  QString local_28 [4];
  QRegularExpression local_24 [4];
  int local_20;
  int local_1c;
  QRegularExpressionMatch local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a3292;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_2c = local_2c & 0xffffff00;
  if ((*(int *)(in_ECX + 0x130) == 0) || (piVar3 = (int *)FUN_00433ea0(), *piVar3 == 0)) {
    this = (QWidget *)0x0;
  }
  else {
    this = *(QWidget **)(in_ECX + 0x134);
  }
  bVar1 = QWidget::isVisible(this);
  if (bVar1) {
    piVar3 = (int *)(in_ECX + 0x118);
    iVar4 = 0;
    LOCK();
    if (*piVar3 == 0) {
      *piVar3 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    UNLOCK();
    if (iVar4 != 0) {
      if ((*(int *)(in_ECX + 0x130) == 0) || (piVar5 = (int *)FUN_00433ea0(), *piVar5 == 0)) {
        this_00 = (QLineEdit *)0x0;
      }
      else {
        this_00 = *(QLineEdit **)(in_ECX + 0x134);
      }
      QLineEdit::text(this_00);
      local_8 = 0;
      if (*(int *)(local_1c + 4) == 0) {
        QString::clear((QString *)(in_ECX + 0x154));
        LOCK();
        if (*piVar3 == 0) {
          *piVar3 = 0;
        }
        UNLOCK();
        FUN_0056edd0();
        cVar2 = FUN_0052dfb0();
        local_38 = FamRT::CUniversalString::vftable;
        QString::~QString(local_34);
        if (cVar2 == '\0') {
          local_2c = CONCAT31(local_2c._1_3_,1);
        }
      }
      else {
        QRegularExpression::QRegularExpression(local_24);
        local_8._0_1_ = 1;
        QRegularExpression::match(local_24,local_18,&local_1c,0,0,0);
        local_8._0_1_ = 2;
        bVar1 = QRegularExpressionMatch::hasMatch(local_18);
        if (!bVar1) {
          QRegularExpressionMatch::~QRegularExpressionMatch(local_18);
          QRegularExpression::~QRegularExpression(local_24);
          QString::~QString((QString *)&local_1c);
          ExceptionList = local_10;
          return 4;
        }
        local_30 = QString::fromAscii_helper("lnk",3);
        local_8 = CONCAT31(local_8._1_3_,3);
        QRegularExpressionMatch::captured(local_18,local_40);
        QString::QString(local_3c,local_40);
        QString::QString(aQStack_5e + -10,local_3c);
        FUN_0052de30();
        local_38 = FamRT::TTypedWString<50332487>::vftable;
        QString::~QString(local_3c);
        local_38 = rvpn::CDiscordLink::vftable;
        QString::~QString(local_40);
        FUN_0052de60();
        local_38 = FamRT::CUniversalString::vftable;
        QString::~QString(local_34);
        QString::~QString((QString *)&local_30);
        LOCK();
        if (*piVar3 == 0) {
          *piVar3 = 0;
        }
        UNLOCK();
        FUN_0056edd0();
        cVar2 = FUN_00489b60(in_ECX + 0x150);
        QString::~QString(local_48);
        local_2c = local_2c & 0xff;
        if (cVar2 != '\0') {
          local_2c = 1;
        }
        QRegularExpressionMatch::~QRegularExpressionMatch(local_18);
        QRegularExpression::~QRegularExpression(local_24);
      }
      local_8 = 0xffffffff;
      QString::~QString((QString *)&local_1c);
    }
  }
  bVar1 = QAbstractButton::isChecked(*(QAbstractButton **)(in_ECX + 0xdc));
  if (bVar1) {
    QLineEdit::text(*(QLineEdit **)(in_ECX + 0xe4));
    local_8 = 4;
    QLineEdit::text(*(QLineEdit **)(in_ECX + 0xec));
    if (*(uint *)(local_20 + 4) < 6) {
      uVar7 = 2;
    }
    else {
      bVar1 = operator==((QString *)&local_20,local_28);
      if (bVar1) {
        local_2c = CONCAT31(local_2c._1_3_,1);
        QString::~QString(local_28);
        local_8 = 0xffffffff;
        QString::~QString((QString *)&local_20);
        goto LAB_0048b8d6;
      }
      uVar7 = 3;
    }
    QString::~QString(local_28);
    QString::~QString((QString *)&local_20);
  }
  else {
LAB_0048b8d6:
    piVar3 = (int *)(in_ECX + 0x118);
    iVar4 = 0;
    LOCK();
    if (*piVar3 == 0) {
      *piVar3 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    UNLOCK();
    uVar7 = 0;
    if (iVar4 != 0) {
      iVar4 = 0;
      LOCK();
      if (*piVar3 == 0) {
        *piVar3 = 0;
      }
      else {
        iVar4 = *piVar3;
      }
      UNLOCK();
      if (iVar4 == 0) {
        local_30 = (QTypedArrayData<unsigned_short> *)0x0;
      }
      else {
        local_30 = (QTypedArrayData<unsigned_short> *)(iVar4 + -8);
      }
      bVar1 = QAbstractButton::isChecked(*(QAbstractButton **)(in_ECX + 0xcc));
      cVar2 = FUN_0056ed80();
      local_30 = (QTypedArrayData<unsigned_short> *)(local_2c & 0xff);
      if (bVar1 != (bool)cVar2) {
        local_30 = (QTypedArrayData<unsigned_short> *)0x1;
      }
      LOCK();
      if (*piVar3 == 0) {
        *piVar3 = 0;
      }
      UNLOCK();
      bVar1 = QAbstractButton::isChecked(*(QAbstractButton **)(in_ECX + 0xd0));
      cVar2 = FUN_0056eea0();
      cVar6 = (char)local_30;
      if (bVar1 != (bool)cVar2) {
        cVar6 = '\x01';
      }
      uVar7 = cVar6 != '\0';
    }
  }
  ExceptionList = local_10;
  return uVar7;
}


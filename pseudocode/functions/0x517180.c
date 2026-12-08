// rea decompile_all
// name: FUN_00517180
// address: 0x517180
// body: available
// range: 0x517180-0x51752f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00517180(QWidget *param_1,QTypedArrayData<unsigned_short> *param_2,int param_3,
                 undefined4 *param_4)

{
  int *piVar1;
  code *pcVar2;
  QColor *this;
  QString *pQVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_70;
  QString *pQStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined3 uStack_5b;
  undefined4 uStack_58;
  QString *pQStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  QChar aQStack_3a [2];
  QColor local_34 [20];
  QString local_20 [4];
  QString local_1c [4];
  QString local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b4e59;
  local_10 = ExceptionList;
  if (param_2 == (QTypedArrayData<unsigned_short> *)0x0) {
    switch(param_3) {
    case 0:
      ExceptionList = &local_10;
      FUN_00516f30();
      ExceptionList = local_10;
      return;
    case 1:
      ExceptionList = &local_10;
      FUN_00517580();
      ExceptionList = local_10;
      return;
    case 2:
      ExceptionList = &local_10;
      FUN_00516f80();
      ExceptionList = local_10;
      return;
    case 3:
      ExceptionList = &local_10;
      FUN_00517560();
      ExceptionList = local_10;
      return;
    case 4:
      local_14 = aQStack_3a + -6;
      uStack_48 = 0x51723b;
      ExceptionList = &local_10;
      FUN_00433fd0();
      FUN_00516fc0();
      ExceptionList = local_10;
      return;
    case 5:
      ExceptionList = &local_10;
      FUN_00517040();
      ExceptionList = local_10;
      return;
    case 6:
      ExceptionList = &local_10;
      FUN_00481e60();
      ExceptionList = local_10;
      return;
    case 7:
      ExceptionList = &local_10;
      FUN_00482640();
      ExceptionList = local_10;
      return;
    case 8:
      ExceptionList = &local_10;
      FUN_00482580();
      ExceptionList = local_10;
      return;
    case 9:
      ExceptionList = &local_10;
      FUN_00482b60();
      ExceptionList = local_10;
      return;
    case 10:
      ExceptionList = &local_10;
      FUN_00482510();
      ExceptionList = local_10;
      return;
    }
  }
  else if (param_2 == (QTypedArrayData<unsigned_short> *)0xa) {
    piVar1 = (int *)param_4[1];
    param_4 = (undefined4 *)*param_4;
    pcVar2 = (code *)*piVar1;
    if ((pcVar2 == FUN_00516f30) && (piVar1[1] == 0)) {
      *param_4 = 0;
      return;
    }
    if ((pcVar2 == FUN_00517580) && (piVar1[1] == 0)) {
      *param_4 = 1;
      return;
    }
    if ((pcVar2 == FUN_00516f80) && (piVar1[1] == 0)) {
      *param_4 = 2;
      return;
    }
    if ((pcVar2 == FUN_00517560) && (piVar1[1] == 0)) {
      *param_4 = 3;
      return;
    }
    if ((pcVar2 == FUN_00516fc0) && (piVar1[1] == 0)) {
      *param_4 = 4;
      return;
    }
    if ((pcVar2 == FUN_00517040) && (piVar1[1] == 0)) {
      *param_4 = 5;
      return;
    }
  }
  else if (param_2 == (QTypedArrayData<unsigned_short> *)0x1) {
    this = (QColor *)*param_4;
    if (param_3 == 0) {
      ExceptionList = &local_10;
      QColor::QColor(local_34,2);
      QColor::operator=(this,local_34);
      ExceptionList = local_10;
      return;
    }
  }
  else if ((param_2 == (QTypedArrayData<unsigned_short> *)0x2) && (param_3 == 0)) {
    ExceptionList = &local_10;
    QColor::QColor(local_34,(QColor *)*param_4);
    uStack_48 = 0x517457;
    param_2 = QString::fromAscii_helper("background-color: rgb(%1, %2, %3);",0x22);
    local_14._0_1_ = 0x20;
    local_8 = 0;
    uStack_48 = 0x517473;
    QChar::QChar(aQStack_3a + -6);
    uStack_48 = 10;
    uStack_4c = 0;
    iStack_50 = 0x517480;
    iStack_50 = QColor::red(local_34);
    pQStack_54 = local_20;
    uStack_58 = 0x51748e;
    pQVar3 = (QString *)QString::arg((QString *)&param_2);
    local_14._0_1_ = 0x20;
    uStack_5c = 0x20;
    uStack_5b = local_14._1_3_;
    local_8._0_1_ = 1;
    uStack_60 = 0x5174a4;
    QChar::QChar((QChar *)&uStack_58);
    uStack_60 = 10;
    uStack_64 = 0;
    iStack_68 = 0x5174b1;
    iStack_68 = QColor::green(local_34);
    pQStack_6c = local_1c;
    uStack_70 = 0x5174be;
    pQVar3 = (QString *)QString::arg(pQVar3);
    local_14 = (undefined1 *)CONCAT31(local_14._1_3_,0x20);
    local_8._0_1_ = 2;
    QChar::QChar((QChar *)&uStack_70,local_14);
    uVar6 = 10;
    uVar5 = 0;
    iVar4 = QColor::blue(local_34);
    pQVar3 = (QString *)QString::arg(pQVar3,local_18,iVar4,uVar5,uVar6);
    local_8 = CONCAT31(local_8._1_3_,3);
    QWidget::setStyleSheet(param_1,pQVar3);
    QString::~QString(local_18);
    QString::~QString(local_1c);
    QString::~QString(local_20);
    QString::~QString((QString *)&param_2);
  }
  ExceptionList = local_10;
  return;
}


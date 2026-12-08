// rea decompile_all
// name: FUN_00460370
// address: 0x460370
// body: available
// range: 0x460370-0x4607a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00460370(QString *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  void **ppvVar6;
  int *in_ECX;
  int iVar7;
  QListData *this;
  __uint64 _Var8;
  QString local_64 [6];
  QChar local_5e [2];
  __uint64 local_5c;
  QListData *local_54;
  int *local_50;
  QTypedArrayData<unsigned_short> *local_4c;
  QTypedArrayData<unsigned_short> *local_48;
  int local_44;
  QString *local_40;
  QString local_3c [4];
  int local_38;
  undefined8 local_34;
  QRegularExpression local_2c [4];
  QRegularExpressionMatch local_28 [4];
  QString local_24 [4];
  undefined4 local_20;
  bool local_1a;
  bool local_19;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059d643;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  this = (QListData *)(in_ECX + 2);
  local_40 = param_1;
  local_18 = shared_null_exref;
  *(code **)this = shared_null_exref;
  local_8 = 0;
  local_54 = this;
  local_50 = in_ECX;
  piVar2 = (int *)FUN_00433ea0();
  if (*piVar2 == 0) {
LAB_004603ea:
    FUN_00461730();
  }
  else if (*piVar2 != -1) {
    piVar2 = (int *)FUN_00433eb0();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) goto LAB_004603ea;
  }
  local_8 = 1;
  piVar2 = (int *)FUN_00433ea0();
  if (*piVar2 != 0) {
    if (*piVar2 == -1) goto LAB_00460431;
    piVar2 = (int *)FUN_00433eb0();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 != 1) goto LAB_00460431;
  }
  FUN_00461730();
LAB_00460431:
  local_20 = 0;
  local_8 = 0xffffffff;
  QChar::QChar(local_5e,'\n');
  QString::split(local_40);
  local_8 = 2;
  iVar3 = QListData::size((QListData *)&local_20);
  iVar4 = (**(code **)(*local_50 + 0x14))();
  iVar7 = 0;
  local_44 = iVar3 - iVar3 % (iVar4 + 1);
  if (0 < local_44) {
    do {
      piVar2 = (int *)FUN_00433ea0();
      if ((*piVar2 != 1) && (*piVar2 != 0)) {
        FUN_00437120();
      }
      pQVar5 = (QString *)QListData::at((QListData *)&local_20,iVar7);
      QString::QString(local_24,pQVar5);
      local_8._0_1_ = 3;
      local_5c = 0;
      local_48 = QString::fromAscii_helper("^\\s?\\d+\\-\\d+\\s?$",0x10);
      local_8._0_1_ = 4;
      QRegularExpression::QRegularExpression(local_2c);
      local_8._0_1_ = 6;
      QString::~QString((QString *)&local_48);
      QRegularExpression::match(local_2c,local_28,local_24,0,0);
      local_8._0_1_ = 7;
      bVar1 = QRegularExpressionMatch::hasMatch(local_28);
      if (bVar1) {
        local_18 = (code *)0x0;
        local_4c = QString::fromAscii_helper("-",1);
        local_8._0_1_ = 8;
        pQVar5 = (QString *)QString::trimmed(local_24);
        local_8._0_1_ = 9;
        QString::split(pQVar5,&local_18,&local_4c);
        QString::~QString(local_64);
        local_8 = CONCAT31(local_8._1_3_,0xc);
        QString::~QString((QString *)&local_4c);
        piVar2 = (int *)FUN_00433ea0();
        if ((*piVar2 != 1) && (*piVar2 != 0)) {
          FUN_00437120();
        }
        pQVar5 = (QString *)QListData::at((QListData *)&local_18,0);
        QString::operator=(local_24,pQVar5);
        local_19 = false;
        piVar2 = (int *)FUN_00433ea0();
        if ((*piVar2 != 1) && (*piVar2 != 0)) {
          FUN_00437120();
        }
        pQVar5 = (QString *)QListData::at((QListData *)&local_18,1);
        _Var8 = QString::toULongLong(pQVar5,&local_19,10);
        if (local_19 == false) {
          local_5c = 0;
          _Var8 = 0;
        }
        local_8._0_1_ = 7;
        FUN_00434980();
      }
      else {
        _Var8 = local_5c;
      }
      local_1a = false;
      local_40 = (QString *)QString::toUInt(local_24,&local_1a,10);
      iVar7 = iVar7 + 1;
      if (local_1a == false) {
        QRegularExpressionMatch::~QRegularExpressionMatch(local_28);
        QRegularExpression::~QRegularExpression(local_2c);
        local_8 = CONCAT31(local_8._1_3_,2);
        QString::~QString(local_24);
        this = local_54;
      }
      else {
        QString::QString(local_3c);
        piVar2 = local_50;
        local_38 = (int)local_40 * 2;
        local_8._0_1_ = 0xd;
        local_34 = _Var8;
        (**(code **)(*local_50 + 0x18))();
        this = local_54;
        FUN_00460bb0(local_3c);
        iVar3 = (**(code **)(*piVar2 + 0x14))();
        iVar7 = iVar7 + iVar3;
        QString::~QString(local_3c);
        QRegularExpressionMatch::~QRegularExpressionMatch(local_28);
        QRegularExpression::~QRegularExpression(local_2c);
        local_8 = CONCAT31(local_8._1_3_,2);
        QString::~QString(local_24);
      }
    } while (iVar7 < local_44);
  }
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00461bc0();
  }
  QListData::end(this);
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00461bc0();
  }
  ppvVar6 = QListData::begin(this);
  FUN_0045eaf0(ppvVar6);
  FUN_00434980();
  ExceptionList = local_10;
  return;
}


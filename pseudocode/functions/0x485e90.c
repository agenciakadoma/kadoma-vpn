// rea decompile_all
// name: FUN_00485e90
// address: 0x485e90
// body: available
// range: 0x485e90-0x486262 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00485e90(void)

{
  QObject *pQVar1;
  void *_Memory;
  bool bVar2;
  int iVar3;
  QVariant *this;
  QString *pQVar4;
  ExternalRefCountData *this_00;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  Connection *this_01;
  int in_ECX;
  QString aQStack_96 [10];
  QVariant local_80 [16];
  QString local_70 [4];
  undefined8 local_6c;
  void *local_64;
  undefined4 local_60;
  QString local_5c [4];
  ExternalRefCountData *local_58;
  QModelIndex local_54 [16];
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  QString local_38 [20];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a265b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  local_60 = 0;
  if (*(int *)(in_ECX + 0x134) != 0) {
    return;
  }
  ExceptionList = &local_10;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_44 = FUN_004899c0();
    local_24 = &local_44;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20();
  }
  iVar3 = FUN_004899c0();
  local_64 = (void *)CONCAT31(local_64._1_3_,iVar3 == 1);
  QString::QString(local_38);
  local_8 = 0;
  QString::QString((QString *)&local_40);
  local_8._0_1_ = 1;
  if (iVar3 == 1) {
    QAbstractItemView::currentIndex(*(QAbstractItemView **)(in_ECX + 0xf4));
    bVar2 = QModelIndex::isValid(local_54);
    if (!bVar2) {
      FUN_00489a10();
      goto LAB_00486235;
    }
    this = (QVariant *)QModelIndex::data(local_54,(int)local_80);
    local_8._0_1_ = 2;
    pQVar4 = (QString *)QVariant::toString(this);
    QString::operator=(local_38,pQVar4);
    QString::~QString(local_5c);
    local_8._0_1_ = 1;
    QVariant::~QVariant(local_80);
    QTimer::stop((QTimer *)(in_ECX + 0x144));
  }
  else {
    pQVar4 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0xa4));
    local_8._0_1_ = 3;
    pQVar4 = (QString *)QString::simplified(pQVar4);
    QString::operator=(local_38,pQVar4);
    QString::~QString(local_5c);
    local_8._0_1_ = 1;
    QString::~QString(local_70);
    pQVar4 = (QString *)QLineEdit::text(*(QLineEdit **)(in_ECX + 0xac));
    QString::operator=((QString *)&local_40,pQVar4);
    QString::~QString((QString *)&local_3c);
    if ((*(uint *)(local_40 + 4) != 0) && (*(uint *)(local_40 + 4) < 6)) {
      FUN_004b2180();
      goto LAB_00486235;
    }
  }
  QString::operator=((QString *)(in_ECX + 0x174),local_38);
  local_8 = CONCAT31(local_8._1_3_,4);
  local_6c = 0;
  local_60 = 1;
  this_00 = (ExternalRefCountData *)FUN_0059547c();
  local_58 = this_00;
  if (this_00 != (ExternalRefCountData *)0x0) {
    *(undefined4 *)this_00 = 0;
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined **)(this_00 + 8) = &DAT_00485330;
    local_3c = 1;
    puVar5 = (undefined4 *)FUN_0043aea0();
    uVar6 = FUN_0043aeb0();
    *puVar5 = uVar6;
    local_3c = 1;
    puVar5 = (undefined4 *)FUN_0043aea0();
    uVar6 = FUN_0043aeb0(&local_3c);
    *puVar5 = uVar6;
  }
  pQVar1 = (QObject *)(this_00 + 0x10);
  local_6c._4_4_ = this_00;
  QString::QString(aQStack_96 + -0xe,(QString *)&local_40);
  QString::QString(aQStack_96 + -0x12,local_38);
  FUN_004db570();
  local_6c = CONCAT44(local_6c._4_4_,pQVar1);
  *(code **)(this_00 + 8) = FUN_004848b0;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(this_00,pQVar1,true);
  FUN_004848e0();
  _Memory = *(void **)(in_ECX + 0x138);
  local_6c = 0;
  *(ExternalRefCountData **)(in_ECX + 0x138) = this_00;
  *(QObject **)(in_ECX + 0x134) = pQVar1;
  local_8._0_1_ = 5;
  local_64 = _Memory;
  if (_Memory != (void *)0x0) {
    piVar7 = (int *)FUN_00433eb0();
    LOCK();
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)((int)_Memory + 8))();
    }
    piVar7 = (int *)FUN_00433eb0();
    LOCK();
    iVar3 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      free(_Memory);
    }
  }
  local_8._0_1_ = 1;
  if (*(int *)(in_ECX + 0x134) != 0) {
    this_01 = (Connection *)FUN_00482e20(&local_60,*(int *)(in_ECX + 0x134),FUN_0051c610,0);
    local_8 = CONCAT31(local_8._1_3_,7);
    if ((*(int *)this_01 == 0) ||
       (bVar2 = QMetaObject::Connection::isConnected_helper(this_01), !bVar2)) {
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_60);
    if (iVar3 != -1) {
      iVar3 = *(int *)(in_ECX + 0x138);
      if (iVar3 != 0) {
        piVar7 = (int *)FUN_00433eb0();
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
        piVar7 = (int *)FUN_00433eb0(iVar3 + 4);
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      FUN_004e1500();
      FUN_00486e10();
    }
  }
LAB_00486235:
  QString::~QString((QString *)&local_40);
  QString::~QString(local_38);
  ExceptionList = local_10;
  return;
}


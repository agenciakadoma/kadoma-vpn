// rea decompile_all
// name: FUN_004c5ad0
// address: 0x4c5ad0
// body: available
// range: 0x4c5ad0-0x4c5daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004c5ad0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  QStringList *pQVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  HANDLE hEvent;
  void **in_ECX;
  uint uVar9;
  Data *this;
  __int64 _Var10;
  Data *local_2c;
  int local_28;
  uint local_24;
  Data *local_20;
  undefined4 local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aacb3;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar9 = 0;
  local_24 = 0;
  local_14 = uVar2;
  if (((in_ECX[2] == (QSharedMemory *)0x0) || (bVar1 = QSharedMemory::attach(in_ECX[2],0), bVar1))
     || (bVar1 = QSharedMemory::create(in_ECX[2],8,1), !bVar1)) {
    if (((in_ECX[2] == (QSharedMemory *)0x0) ||
        (bVar1 = QSharedMemory::isAttached(in_ECX[2]), !bVar1)) ||
       (uVar9 = QSharedMemory::size(in_ECX[2]), uVar9 < 8)) {
      local_1c = 0xffffffff;
      local_18 = (QTypedArrayData<unsigned_short> *)0xffffffff;
    }
    else {
      puVar4 = QSharedMemory::constData(in_ECX[2]);
      local_1c = *puVar4;
      local_18 = (QTypedArrayData<unsigned_short> *)puVar4[1];
    }
    EnumWindows(FUN_004c5a70,(LPARAM)&local_1c);
    QSharedMemory::detach(in_ECX[2]);
    hEvent = OpenEventW(2,0,L"RadminVPN_{A3234D4F-0CC5-4B94-A1DE-D61231D2B060}_evt");
    if (hEvent != (HANDLE)0x0) {
      SetEvent(hEvent);
      CloseHandle(hEvent);
    }
    ExceptionList = local_10;
    return -0xb7;
  }
  if ((in_ECX[2] != (QSharedMemory *)0x0) && (bVar1 = QSharedMemory::isAttached(in_ECX[2]), bVar1))
  {
    _Var10 = QCoreApplication::applicationPid();
    local_18 = (QTypedArrayData<unsigned_short> *)((ulonglong)_Var10 >> 0x20);
    uVar3 = QSharedMemory::size(in_ECX[2]);
    if (7 < uVar3) {
      puVar4 = QSharedMemory::data(in_ECX[2]);
      *puVar4 = (int)_Var10;
      puVar4[1] = local_18;
    }
  }
  local_20 = (Data *)FUN_00595419(0x414,&DAT_010bba89,uVar2);
  local_8 = 0;
  if (local_20 == (Data *)0x0) {
    pvVar6 = (void *)0x0;
  }
  else {
    local_18 = QString::fromAscii_helper("/minimized",10);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_24 = 1;
    pQVar5 = (QStringList *)QCoreApplication::arguments();
    local_8 = 2;
    uVar9 = 3;
    local_24 = 3;
    bVar1 = QtPrivate::QStringList_contains(pQVar5,(QString *)&local_18,1);
    local_28 = CONCAT31(local_28._1_3_,bVar1);
    pvVar6 = (void *)FUN_004c81e0(local_28);
  }
  in_ECX[3] = pvVar6;
  if ((uVar9 & 2) == 0) goto LAB_004c5c6f;
  local_24 = uVar9 & 0xfffffffd;
  local_8 = 5;
  piVar7 = (int *)FUN_00433ea0(local_2c);
  if (*piVar7 == 0) {
LAB_004c5c2c:
    iVar8 = *(int *)(local_2c + 8);
    this = local_2c + (*(int *)(local_2c + 0xc) + 4) * 4;
    local_20 = local_2c;
    while (this != local_2c + (iVar8 + 4) * 4) {
      this = this + -4;
      QString::~QString((QString *)this);
    }
    QListData::dispose(local_20);
  }
  else if (*piVar7 != -1) {
    piVar7 = (int *)FUN_00433eb0(local_2c);
    LOCK();
    iVar8 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar8 == 1) goto LAB_004c5c2c;
  }
  uVar9 = local_24;
LAB_004c5c6f:
  local_8 = 0xffffffff;
  if ((uVar9 & 1) != 0) {
    QString::~QString((QString *)&local_18);
  }
  if (in_ECX[3] == (void *)0x0) {
    iVar8 = -8;
  }
  else {
    local_20 = (Data *)aboutToQuit_exref;
    local_18 = (QTypedArrayData<unsigned_short> *)FUN_0059547c(0xc);
    if (local_18 == (QTypedArrayData<unsigned_short> *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)local_18 = 1;
      *(code **)((int)local_18 + 4) = FUN_004c5fd0;
      *(void ***)((int)local_18 + 8) = in_ECX;
      puVar4 = (undefined4 *)local_18;
    }
    QObject::connectImpl
              ((QObject *)&local_28,in_ECX,(QObject *)&local_20,in_ECX,(QSlotObjectBase *)0x0,
               (ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 6;
    if (local_28 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_28);
    QGuiApplication::setQuitOnLastWindowClosed(false);
    iVar8 = QApplication::exec();
  }
  ExceptionList = local_10;
  return iVar8;
}


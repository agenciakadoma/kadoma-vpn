// rea decompile_all
// name: FUN_0044a950
// address: 0x44a950
// body: available
// range: 0x44a950-0x44ac9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044a950(code *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  QObject *pQVar5;
  DWORD DVar6;
  QObject *pQVar7;
  void **ppvVar8;
  undefined4 *puVar9;
  QObject *in_ECX;
  int iVar10;
  QPersistentModelIndex aQStack_8e [2];
  int local_80;
  code *local_7c;
  QModelIndex local_78 [16];
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 *local_5c;
  QModelIndex local_58 [8];
  code *local_50;
  undefined4 *local_4c;
  int local_48 [5];
  code **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059aa86;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_48 + 0x11);
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
  iVar4 = *(int *)in_ECX;
  ExceptionList = &local_10;
  QModelIndex::QModelIndex(local_58);
  (**(code **)(iVar4 + 0x2c))(local_78,param_1,0);
  bVar2 = QModelIndex::isValid(local_78);
  if (!bVar2) {
    ExceptionList = local_10;
    return;
  }
  QPersistentModelIndex::operator=((QPersistentModelIndex *)(in_ECX + 0x10),local_78);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_8e + -6,local_78);
  FUN_0043c030(&local_60);
  if (local_60 == (code *)0x0 && local_5c == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_34 = &local_7c;
    local_50 = local_60;
    local_24 = &local_50;
    local_4c = local_5c;
    local_7c = param_1;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9a78,0,3);
  }
  local_48[0] = 0;
  FUN_00448050(local_48,local_60);
  local_8 = 0;
  pQVar7 = in_ECX + 0x14;
  iVar4 = 0;
  LOCK();
  if (*(int *)pQVar7 == 0) {
    *(int *)pQVar7 = 0;
  }
  else {
    iVar4 = *(int *)pQVar7;
  }
  UNLOCK();
  if (iVar4 != 0) {
    iVar4 = 0;
    LOCK();
    if (*(int *)pQVar7 == 0) {
      *(int *)pQVar7 = 0;
    }
    else {
      iVar4 = *(int *)pQVar7;
    }
    UNLOCK();
    if (iVar4 == 0) {
      pQVar5 = (QObject *)0x0;
    }
    else {
      pQVar5 = (QObject *)(iVar4 + -8);
    }
    local_7c = FUN_0044a6f0;
    local_50 = FUN_0056e250;
    local_4c = (undefined4 *)0x0;
    bVar2 = QObject::disconnectImpl(pQVar5,&local_50,in_ECX,&local_7c,(QMetaObject *)&DAT_01128958);
    if (!bVar2) goto LAB_0044ac79;
    LOCK();
    puVar9 = *(undefined4 **)pQVar7;
    *(int *)pQVar7 = 0;
    UNLOCK();
    if (puVar9 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar9 + 1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        DVar6 = GetLastError();
        (**(code **)*puVar9)();
        SetLastError(DVar6);
      }
    }
  }
  cVar3 = FUN_00449f90();
  if (cVar3 != '\0') {
    LOCK();
    if (local_48[0] == 0) {
      local_48[0] = 0;
    }
    UNLOCK();
    if (local_48[0] == 0) {
      pQVar7 = (QObject *)0x0;
    }
    else {
      pQVar7 = (QObject *)(local_48[0] + -8);
    }
    pQVar7 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010baba0,pQVar7);
    if (pQVar7 == (QObject *)0x0) goto LAB_0044ac79;
    FUN_0056af10();
    iVar4 = FUN_004493a0();
    if (iVar4 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = iVar4 + 8;
      if (iVar10 != 0) {
        LOCK();
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
        UNLOCK();
      }
    }
    LOCK();
    puVar9 = *(undefined4 **)(in_ECX + 0x14);
    *(int *)(in_ECX + 0x14) = iVar10;
    UNLOCK();
    if (puVar9 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar9 + 1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        DVar6 = GetLastError();
        (**(code **)*puVar9)();
        SetLastError(DVar6);
      }
    }
    pQVar7 = in_ECX + 0x14;
    FUN_0043bd10();
    iVar4 = 0;
    LOCK();
    if (*(int *)pQVar7 == 0) {
      *(int *)pQVar7 = 0;
    }
    else {
      iVar4 = *(int *)pQVar7;
    }
    UNLOCK();
    if (iVar4 == 0) goto LAB_0044ac79;
    LOCK();
    if (*(int *)pQVar7 == 0) {
      *(int *)pQVar7 = 0;
    }
    UNLOCK();
    iVar4 = FUN_0056c1b0();
    if (iVar4 == 0) goto LAB_0044ac79;
    local_7c = FUN_0044a6f0;
    local_68 = FUN_0056e250;
    local_64 = 0;
    ppvVar8 = (void **)FUN_00449120();
    local_4c = (undefined4 *)FUN_0059547c();
    if (local_4c == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *local_4c = 1;
      local_4c[1] = FUN_00449da0;
      local_4c[2] = local_7c;
      puVar9 = local_4c;
    }
    QObject::connectImpl
              ((QObject *)&local_80,ppvVar8,(QObject *)&local_68,(void **)in_ECX,
               (QSlotObjectBase *)&local_7c,(ConnectionType)puVar9,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,1);
    if ((local_80 == 0) ||
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_80), !bVar2)) {
      iVar4 = -1;
    }
    else {
      iVar4 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    QMetaObject::Connection::~Connection((Connection *)&local_80);
    if (iVar4 == -1) goto LAB_0044ac79;
  }
  LOCK();
  if (local_48[0] == 0) {
    local_48[0] = 0;
  }
  UNLOCK();
  if (local_48[0] != 0) {
    FUN_00448d80(local_48);
    FUN_005118e0();
  }
LAB_0044ac79:
  FUN_0043bd50();
  ExceptionList = local_10;
  return;
}


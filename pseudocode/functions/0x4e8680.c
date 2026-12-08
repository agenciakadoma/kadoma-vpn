// rea decompile_all
// name: FUN_004e8680
// address: 0x4e8680
// body: available
// range: 0x4e8680-0x4e8936 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004e8680(undefined4 *param_1,void **param_2,void *param_3)

{
  void **ppvVar1;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  void **ppvVar7;
  DWORD dwErrCode;
  int *piVar8;
  void **in_ECX;
  QMetaObject *local_38;
  void **local_34;
  void **local_30;
  code *local_2c;
  void **local_28;
  code *local_24;
  undefined4 local_20;
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005af1c5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((param_2 == (void **)0x0) ||
     (local_34 = in_ECX, cVar3 = FUN_004da930(local_14), cVar3 == '\0')) {
    pvVar2 = param_3;
    *param_1 = DAT_01130194;
    local_8 = 1;
    if (param_3 != (void *)0x0) {
      piVar8 = (int *)FUN_00433eb0((int)param_3 + 4);
      LOCK();
      iVar6 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        (**(code **)((int)pvVar2 + 8))(pvVar2);
      }
      piVar8 = (int *)FUN_00433eb0(pvVar2);
      LOCK();
      iVar6 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar2);
      }
    }
    ExceptionList = local_10;
    return param_1;
  }
  cVar3 = FUN_004da8a0();
  if (cVar3 != '\0') {
    *param_1 = DAT_01130194;
    FUN_00483cb0();
    ExceptionList = local_10;
    return param_1;
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    puVar4 = (undefined4 *)FUN_004da580(&local_30);
    uVar5 = FUN_004da570();
    FUN_004daa30(&DAT_01112030,&DAT_005e7a48,*puVar4,uVar5);
    in_ECX = local_34;
  }
  iVar6 = FUN_004da570();
  ppvVar1 = param_2;
  if (iVar6 != 7) {
    local_2c = FUN_004da140;
    local_28 = (void *)0x0;
    local_1c = FUN_0051f6d0;
    local_18 = 0;
    local_30 = (void **)FUN_0059547c(0x10);
    if (local_30 == (void **)0x0) {
      ppvVar7 = (void **)0x0;
    }
    else {
      *local_30 = (void *)0x1;
      local_30[1] = FUN_004e3340;
      local_30[2] = local_2c;
      local_30[3] = local_28;
      ppvVar7 = local_30;
    }
    QObject::connectImpl
              ((QObject *)&local_38,in_ECX,(QObject *)&local_1c,ppvVar1,(QSlotObjectBase *)&local_2c
               ,(ConnectionType)ppvVar7,(int *)0x2,(QMetaObject *)0x0);
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    ppvVar1 = param_2;
    local_1c = FUN_0051f8f0;
    local_18 = 0;
    local_24 = FUN_0051c6d0;
    local_20 = 0;
    local_38 = (QMetaObject *)FUN_00442890();
    local_28 = (void **)FUN_0059547c(0x10);
    if (local_28 == (void **)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_28 = (void *)0x1;
      local_28[1] = FUN_004e3420;
      local_28[2] = local_1c;
      local_28[3] = (void *)local_18;
      puVar4 = local_28;
    }
    QObject::connectImpl
              ((QObject *)&local_30,ppvVar1,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)&local_1c
               ,(ConnectionType)puVar4,(int *)0x2,local_38);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
  }
  local_28 = in_ECX + 0x4a;
  ppvVar1 = in_ECX + 0x53;
  LOCK();
  pvVar2 = *ppvVar1;
  *ppvVar1 = *ppvVar1;
  UNLOCK();
  local_30 = ppvVar1;
  if ((pvVar2 == (void *)0x0) && (iVar6 = FUN_0044c180(), iVar6 == 0)) {
    LOCK();
    *ppvVar1 = (void *)0x1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_004e1c00(&param_2);
  FUN_0052cb80();
  QListData::size((QListData *)(local_34 + 0x54));
  FUN_004da580(param_1);
  dwErrCode = GetLastError();
  iVar6 = FUN_0044c220();
  if (iVar6 == 0) {
    LOCK();
    *local_30 = (void *)0x1;
    UNLOCK();
  }
  SetLastError(dwErrCode);
  FUN_00483cb0();
  ExceptionList = local_10;
  return param_1;
}


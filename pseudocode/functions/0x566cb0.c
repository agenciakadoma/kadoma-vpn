// rea decompile_all
// name: FUN_00566cb0
// address: 0x566cb0
// body: available
// range: 0x566cb0-0x566e34 inclusive
// range: 0x566e3b-0x566e4e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00566cb0(void)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  DWORD dwErrCode;
  undefined4 *puVar4;
  void **in_ECX;
  void **ppvVar5;
  uint uStack_40;
  int local_28;
  code *local_24;
  undefined4 local_20;
  code *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b7e2e;
  local_10 = ExceptionList;
  uStack_40 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  ppvVar5 = in_ECX + 0x7ef;
  pvVar2 = (void *)0x0;
  LOCK();
  if (*ppvVar5 == (void *)0x0) {
    *ppvVar5 = (void *)0x0;
  }
  else {
    pvVar2 = *ppvVar5;
  }
  UNLOCK();
  if (pvVar2 == (void *)0x0) {
    iVar3 = FUN_00595419(0x1f8,&DAT_010bba89);
    if (iVar3 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      iVar3 = FUN_0057dd70();
      pvVar2 = (void *)(-(uint)(iVar3 != 0) & iVar3 + 8U);
      if (pvVar2 != (void *)0x0) {
        LOCK();
        *(int *)((int)pvVar2 + 4) = *(int *)((int)pvVar2 + 4) + 1;
        UNLOCK();
      }
    }
    LOCK();
    puVar4 = *ppvVar5;
    *ppvVar5 = pvVar2;
    UNLOCK();
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar4 + 1;
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar4)(1);
        SetLastError(dwErrCode);
      }
    }
    pvVar2 = (void *)0x0;
    LOCK();
    if (*ppvVar5 == (void *)0x0) {
      *ppvVar5 = (void *)0x0;
    }
    else {
      pvVar2 = *ppvVar5;
    }
    UNLOCK();
    if (pvVar2 != (void *)0x0) {
      LOCK();
      if (*ppvVar5 == (void *)0x0) {
        *ppvVar5 = (void *)0x0;
      }
      UNLOCK();
      FUN_00581120();
      local_8 = 0;
      pvVar2 = (void *)0x0;
      LOCK();
      if (*ppvVar5 == (void *)0x0) {
        *ppvVar5 = (void *)0x0;
      }
      else {
        pvVar2 = *ppvVar5;
      }
      UNLOCK();
      if (pvVar2 == (void *)0x0) {
        ppvVar5 = (void **)0x0;
      }
      else {
        ppvVar5 = (void **)((int)pvVar2 + -8);
      }
      local_24 = FUN_0057d780;
      local_20 = 0;
      local_1c = FUN_0056e4c0;
      local_18 = 0;
      puVar4 = (undefined4 *)FUN_0059547c(0x10);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = 1;
        puVar4[1] = FUN_00568490;
        puVar4[2] = local_24;
        puVar4[3] = local_20;
      }
      QObject::connectImpl
                ((QObject *)&local_28,ppvVar5,(QObject *)&local_1c,in_ECX,
                 (QSlotObjectBase *)&local_24,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_28 != 0) {
        QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
      }
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}


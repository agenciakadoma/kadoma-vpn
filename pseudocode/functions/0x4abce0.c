// rea decompile_all
// name: FUN_004abce0
// address: 0x4abce0
// body: available
// range: 0x4abce0-0x4abe30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QObject * FUN_004abce0(QObject *param_1,void **param_2,undefined4 param_3,undefined1 param_4,
                      undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  void **local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  QObject *local_18;
  QObject *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a7865;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = param_1;
  local_14 = param_1;
  local_28 = param_2;
  local_8 = 0;
  FUN_004abfb0(&param_4);
  local_14 = (QObject *)param_3;
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar4 = (undefined4 *)FUN_0059547c(0x10,uVar3);
  local_24 = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004abfb0(local_38);
    *puVar4 = 1;
    puVar4[1] = FUN_004b0420;
    FUN_004abfb0(local_30);
    local_20 = local_2c;
    LOCK();
    local_2c = (undefined4 *)0x0;
    UNLOCK();
    if (local_20 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = local_20 + 1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        DVar5 = GetLastError();
        (**(code **)*local_20)(1);
        SetLastError(DVar5);
        puVar4 = local_24;
      }
    }
  }
  QObject::connectImpl
            (param_1,local_28,(QObject *)&local_14,local_28,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  puVar4 = local_34;
  LOCK();
  local_34 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar4 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar4)(1);
      SetLastError(DVar5);
    }
  }
  puVar4 = param_5;
  LOCK();
  param_5 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar4 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar4)(1);
      SetLastError(DVar5);
    }
  }
  ExceptionList = local_10;
  return local_18;
}


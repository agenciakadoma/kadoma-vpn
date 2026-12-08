// rea decompile_all
// name: FUN_004de2a0
// address: 0x4de2a0
// body: available
// range: 0x4de2a0-0x4de4d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_004de2a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  ExternalRefCountData *pEVar5;
  ExternalRefCountData *pEVar6;
  QObject *pQVar7;
  ExternalRefCountData *pEVar8;
  undefined1 auStack_52 [2];
  undefined8 local_34;
  undefined1 local_28 [4];
  QObject *local_24;
  undefined4 *local_20;
  ExternalRefCountData *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae00f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_20 = param_1;
  local_34 = 0;
  local_18 = (int *)FUN_00595419(0x68);
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    local_24 = (QObject *)0x0;
  }
  else {
    FUN_004da340(auStack_52 + -6);
    local_24 = (QObject *)FUN_004d9d60(10,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  pQVar7 = local_24;
  local_8 = 0xffffffff;
  local_34 = CONCAT44(local_34._4_4_,local_24);
  local_1c = (ExternalRefCountData *)FUN_0059547c();
  local_18 = (int *)0x1;
  *(QObject **)(local_1c + 0xc) = pQVar7;
  pEVar8 = local_1c + 4;
  *(undefined4 *)local_1c = 0;
  *(undefined4 *)pEVar8 = 0;
  *(code **)(local_1c + 8) = FUN_004e2120;
  puVar2 = (undefined4 *)FUN_0043aea0(pEVar8);
  uVar3 = FUN_0043aeb0(&local_18);
  *puVar2 = uVar3;
  local_18 = (int *)0x1;
  puVar2 = (undefined4 *)FUN_0043aea0(local_1c);
  uVar3 = FUN_0043aeb0(&local_18);
  pEVar5 = local_1c;
  *puVar2 = uVar3;
  local_34 = CONCAT44(local_1c,(undefined4)local_34);
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_1c,local_24,true);
  FUN_004e3020(&local_34);
  local_8 = 1;
  local_18 = (int *)FUN_00433eb0(pEVar8);
  pEVar8 = local_1c;
  if (local_24 == (QObject *)0x0) {
    *local_20 = DAT_01130194;
    local_8 = 2;
    LOCK();
    iVar1 = *local_18;
    *local_18 = *local_18 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)(pEVar5 + 8))();
    }
    piVar4 = (int *)FUN_00433eb0();
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return local_20;
    }
    pEVar8 = pEVar5;
  }
  else {
    pQVar7 = local_24;
    pEVar5 = (ExternalRefCountData *)FUN_00433eb0(local_1c,local_24);
    LOCK();
    *(int *)pEVar5 = *(int *)pEVar5 + 1;
    UNLOCK();
    pEVar6 = local_1c + 4;
    local_1c = pEVar5;
    piVar4 = (int *)FUN_00433eb0(pEVar6);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_004e8680(local_28,pQVar7);
    LOCK();
    *(int *)local_1c = *(int *)local_1c + 1;
    UNLOCK();
    pQVar7 = local_24;
    piVar4 = (int *)FUN_00433eb0(pEVar8 + 4,local_24);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_0051e0e0(pQVar7);
    FUN_004da580();
    local_8 = 3;
    LOCK();
    iVar1 = *local_18;
    *local_18 = *local_18 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)(pEVar8 + 8))();
    }
    LOCK();
    iVar1 = *(int *)local_1c;
    *(int *)local_1c = *(int *)local_1c + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return local_20;
    }
  }
  free(pEVar8);
  ExceptionList = local_10;
  return local_20;
}


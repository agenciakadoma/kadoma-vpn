// rea decompile_all
// name: FUN_004e98e0
// address: 0x4e98e0
// body: available
// range: 0x4e98e0-0x4e9ac0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e98e0(int param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  void *pvVar4;
  int local_54;
  void *local_50;
  int local_4c;
  int local_48;
  undefined1 local_44 [16];
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005af335;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = uVar2;
  if (param_1 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      piVar3 = (int *)FUN_004da580(&local_4c);
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      local_48 = *piVar3;
      local_24 = &local_48;
      FUN_0043ae20(&DAT_01112030,&DAT_005e8070,0,2,&local_34);
    }
    if (*(int *)(in_ECX + 0x1c) < 0) {
      pvVar4 = param_2;
      if (param_2 != (void *)0x0) {
        piVar3 = (int *)FUN_00433eb0(param_2,param_1,param_2);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        piVar3 = (int *)FUN_00433eb0((int)pvVar4 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      FUN_004ea0e0(param_1,pvVar4);
    }
    else {
      local_54 = param_1;
      local_50 = param_2;
      if (param_2 != (void *)0x0) {
        piVar3 = (int *)FUN_00433eb0(param_2,uVar2);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        piVar3 = (int *)FUN_00433eb0((int)param_2 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_004e1c00(&local_54);
      FUN_00483cb0();
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_4c = QListData::size((QListData *)(in_ECX + 0x10));
        piVar3 = (int *)FUN_004da580(&local_50);
        local_30 = 0;
        local_2c = 4;
        local_28 = 0;
        local_48 = *piVar3;
        local_34 = &local_48;
        local_24 = &local_4c;
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e8080,0,3,local_44);
      }
    }
  }
  local_8 = 2;
  if (param_2 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0((int)param_2 + 4,uVar2);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)param_2 + 8))(param_2);
    }
    piVar3 = (int *)FUN_00433eb0(param_2,uVar2);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(param_2);
    }
  }
  ExceptionList = local_10;
  return;
}


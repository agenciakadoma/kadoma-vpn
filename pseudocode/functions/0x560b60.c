// rea decompile_all
// name: FUN_00560b60
// address: 0x560b60
// body: available
// range: 0x560b60-0x560d1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_00560b60(undefined8 *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  undefined8 *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b690e;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1c = param_1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  piVar5 = *(int **)(in_ECX + 0xc0);
  local_8 = 0;
  local_2c = 1;
  local_28 = (int *)*piVar5;
  if (local_28 != piVar5) {
    local_30 = 0;
    local_34 = 0;
    local_24 = piVar5;
    do {
      puVar2 = local_1c;
      local_20 = local_28 + 2;
      if ((uint)local_28[7] < 8) {
        local_18 = (int *)((int)local_20 + local_28[6] * 2);
      }
      else {
        local_18 = (int *)(*local_20 + local_28[6] * 2);
        local_20 = (int *)*local_20;
      }
      piVar1 = local_18;
      if (local_20 == local_18) {
        puVar3 = *(undefined2 **)((int)param_1 + 4);
      }
      else {
        piVar5 = local_20;
        do {
          puVar3 = *(undefined2 **)((int)puVar2 + 4);
          if (puVar3 == *(undefined2 **)(puVar2 + 1)) {
            FUN_0055f640(puVar3,piVar5);
          }
          else {
            *puVar3 = (short)*piVar5;
            *(int *)((int)puVar2 + 4) = *(int *)((int)puVar2 + 4) + 2;
          }
          puVar3 = *(undefined2 **)((int)puVar2 + 4);
          piVar5 = (int *)((int)piVar5 + 2);
        } while (piVar5 != piVar1);
        param_1 = local_1c;
        piVar5 = local_24;
      }
      piVar1 = local_28;
      if (puVar3 == *(undefined2 **)(param_1 + 1)) {
        FUN_0055f890(puVar3,&local_30);
      }
      else {
        *puVar3 = 0;
        *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 2;
      }
      puVar2 = local_1c;
      puVar3 = *(undefined2 **)((int)param_1 + 4);
      piVar4 = piVar1 + 8;
      if ((uint)piVar1[0xd] < 8) {
        local_18 = (int *)((int)piVar4 + piVar1[0xc] * 2);
      }
      else {
        local_18 = (int *)(*piVar4 + piVar1[0xc] * 2);
        piVar4 = (int *)*piVar4;
      }
      if (piVar4 != local_18) {
        do {
          puVar3 = *(undefined2 **)((int)puVar2 + 4);
          if (puVar3 == *(undefined2 **)(puVar2 + 1)) {
            FUN_0055f640(puVar3,piVar4);
          }
          else {
            *puVar3 = (short)*piVar4;
            *(int *)((int)puVar2 + 4) = *(int *)((int)puVar2 + 4) + 2;
          }
          puVar3 = *(undefined2 **)((int)puVar2 + 4);
          piVar4 = (int *)((int)piVar4 + 2);
        } while (piVar4 != local_18);
        piVar5 = local_24;
      }
      param_1 = local_1c;
      if (puVar3 == *(undefined2 **)(local_1c + 1)) {
        FUN_0055f890(puVar3,&local_34);
      }
      else {
        *puVar3 = 0;
        *(int *)((int)local_1c + 4) = *(int *)((int)local_1c + 4) + 2;
      }
      local_28 = (int *)*piVar1;
    } while (local_28 != piVar5);
  }
  ExceptionList = local_10;
  return param_1;
}


// rea decompile_all
// name: FUN_00521100
// address: 0x521100
// body: available
// range: 0x521100-0x5212fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00521207) */
/* WARNING: Removing unreachable block (ram,0x00521211) */
/* WARNING: Removing unreachable block (ram,0x0052125b) */
/* WARNING: Removing unreachable block (ram,0x00521263) */

void FUN_00521100(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_14;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      local_14 = ((undefined4 *)param_4[1])[1];
      FUN_00521320(*(undefined4 *)param_4[1]);
      return;
    case 1:
      local_14 = ((undefined4 *)param_4[2])[1];
      puVar2 = (undefined4 *)param_4[1];
      FUN_00521370(*puVar2,puVar2[1],puVar2[2],puVar2[3],*(undefined4 *)param_4[2]);
      return;
    case 2:
      FUN_00433fd0(param_4[1]);
      FUN_004f31d0();
      return;
    case 3:
      local_14 = (uint)*(byte *)param_4[2];
      FUN_0052e000(param_4[1]);
      FUN_004f30a0();
      return;
    case 4:
      QString::QString((QString *)&local_14,(QString *)param_4[1]);
      FUN_004f3130();
      return;
    case 5:
      local_14 = 0;
      LOCK();
      iVar1 = *(int *)param_4[2];
      if (iVar1 == 0) {
        *(int *)param_4[2] = 0;
      }
      else {
        local_14 = iVar1;
      }
      UNLOCK();
      if ((local_14 == 0) || (local_14 == 8)) {
        local_14 = 0;
      }
      else {
        LOCK();
        *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      iVar3 = 0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        iVar3 = iVar1;
      }
      UNLOCK();
      if ((iVar3 == 0) || (iVar3 == 8)) {
        iVar3 = 0;
      }
      else {
        LOCK();
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      FUN_004f3300(iVar3);
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      if (param_3 != 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      if (*(int *)param_4[1] == 0) {
        local_14 = 0x5212c1;
        uVar4 = FUN_004f3550();
        *(undefined4 *)*param_4 = uVar4;
        return;
      }
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    if (param_2 == 10) {
      if (*(code **)param_4[1] == FUN_00521320) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if (*(code **)param_4[1] == FUN_00521370) {
        *(undefined4 *)*param_4 = 1;
      }
    }
  }
  return;
}


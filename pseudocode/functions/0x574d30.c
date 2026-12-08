// rea decompile_all
// name: FUN_00574d30
// address: 0x574d30
// body: available
// range: 0x574d30-0x574f44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00574f0e) */
/* WARNING: Removing unreachable block (ram,0x00574f16) */
/* WARNING: Removing unreachable block (ram,0x00574ea1) */
/* WARNING: Removing unreachable block (ram,0x00574ead) */

undefined4 * FUN_00574d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  DWORD DVar6;
  int *local_18 [2];
  undefined4 *local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_8 = (int *)(DAT_011299cc ^ (uint)(local_18 + 5));
  local_10 = param_1;
  puVar4 = (undefined4 *)FUN_0056bfe0();
  local_c = (undefined4 *)0x0;
  local_18[0] = (int *)0x0;
  iVar5 = FUN_005789e0(*puVar4,puVar4[1],local_18,0);
  if (iVar5 != 0) {
    iVar5 = 0;
    LOCK();
    if (*local_18[0] == 0) {
      *local_18[0] = 0;
    }
    else {
      iVar5 = *local_18[0];
    }
    UNLOCK();
    if (iVar5 != 0) {
      FUN_00573ba0(local_18[0]);
    }
  }
  LOCK();
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_c == (undefined4 *)0x0) {
    iVar5 = FUN_00595419(0x1f8,&DAT_010bba89);
    if ((iVar5 == 0) || (iVar5 = FUN_0057da90(param_2), iVar5 == 0)) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(iVar5 + 8);
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
        UNLOCK();
      }
    }
    puVar2 = local_c;
    LOCK();
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      piVar1 = local_c + 1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        local_c = puVar4;
        DVar6 = GetLastError();
        (**(code **)*puVar2)(1);
        SetLastError(DVar6);
        param_1 = local_10;
        puVar4 = local_c;
      }
    }
    local_c = puVar4;
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_c == (undefined4 *)0x0) {
      *param_1 = 0;
      LOCK();
      UNLOCK();
      return param_1;
    }
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_c == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = local_c + -2;
    }
    cVar3 = FUN_0057cb60(puVar4,param_3);
    if (cVar3 == '\0') {
      *param_1 = 0;
      FUN_0043dd90();
      return param_1;
    }
  }
  else {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar3 = FUN_0056da50(param_2,param_3);
    puVar4 = local_c;
    if (cVar3 == '\0') {
      *param_1 = 0;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar4 == (undefined4 *)0x0) {
        return param_1;
      }
      LOCK();
      piVar1 = puVar4 + 1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        DVar6 = GetLastError();
        (**(code **)*puVar4)(1);
        SetLastError(DVar6);
        return local_10;
      }
      return param_1;
    }
  }
  *param_1 = 0;
  LOCK();
  UNLOCK();
  LOCK();
  *param_1 = local_c;
  UNLOCK();
  LOCK();
  UNLOCK();
  return param_1;
}


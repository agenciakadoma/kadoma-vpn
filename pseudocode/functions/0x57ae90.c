// rea decompile_all
// name: FUN_0057ae90
// address: 0x57ae90
// body: available
// range: 0x57ae90-0x57b0fa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057afd7) */
/* WARNING: Removing unreachable block (ram,0x0057afe1) */
/* WARNING: Removing unreachable block (ram,0x0057af17) */
/* WARNING: Removing unreachable block (ram,0x0057af26) */
/* WARNING: Removing unreachable block (ram,0x0057b013) */
/* WARNING: Removing unreachable block (ram,0x0057b01d) */

undefined1
FUN_0057ae90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  int *local_18;
  undefined1 local_11;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_10 = (undefined4 *)0x0;
  local_18 = (int *)0x0;
  iVar2 = FUN_005789e0(param_3,param_4,&local_18,0);
  if (iVar2 != 0) {
    iVar2 = 0;
    LOCK();
    if (*local_18 == 0) {
      *local_18 = 0;
    }
    else {
      iVar2 = *local_18;
    }
    UNLOCK();
    if (iVar2 != 0) {
      FUN_00573ba0(local_18);
    }
  }
  LOCK();
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_10 == (undefined4 *)0x0) {
    LOCK();
    UNLOCK();
    return 0;
  }
  iVar2 = FUN_00595419(0x3c,&DAT_010bba89);
  if (iVar2 != 0) {
    LOCK();
    if (local_10 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_10 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = local_10 + -2;
    }
    iVar2 = FUN_0056acf0(param_1,param_2,param_5,param_6,param_7,param_8,param_9,param_10,puVar4);
    if (iVar2 != 0) {
      local_c = (undefined4 *)(iVar2 + 8);
      if (local_c != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        UNLOCK();
      }
      goto LAB_0057afc5;
    }
  }
  local_c = (undefined4 *)0x0;
LAB_0057afc5:
  puVar4 = local_10;
  LOCK();
  UNLOCK();
  LOCK();
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_c == (undefined4 *)0x0) {
    LOCK();
    UNLOCK();
    local_c = (undefined4 *)0x0;
    LOCK();
    local_10 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar4 + 1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        DVar3 = GetLastError();
        (**(code **)*puVar4)(1);
        SetLastError(DVar3);
      }
    }
    return 0;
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
  local_11 = FUN_005745f0(puVar4);
  puVar4 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar4 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      DVar3 = GetLastError();
      (**(code **)*puVar4)(1);
      SetLastError(DVar3);
    }
  }
  puVar4 = local_10;
  LOCK();
  local_10 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar4 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      DVar3 = GetLastError();
      (**(code **)*puVar4)(1);
      SetLastError(DVar3);
    }
  }
  return local_11;
}


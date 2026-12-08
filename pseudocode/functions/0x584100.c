// rea decompile_all
// name: FUN_00584100
// address: 0x584100
// body: available
// range: 0x584100-0x584281 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00584100(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  int in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  cVar3 = FUN_005840e0();
  if (cVar3 == '\0') {
    return 0;
  }
  local_c = (undefined4 *)0x0;
  piVar4 = (int *)FUN_00578d60(&local_c);
  if (piVar4 != (int *)0x0) {
    while( true ) {
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) break;
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar5 = FUN_005822f0();
      puVar2 = local_c;
      if (iVar5 == 2) {
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar2 == (undefined4 *)0x0) {
          return 0;
        }
        LOCK();
        piVar4 = puVar2 + 1;
        iVar5 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar7 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar7);
          return 0;
        }
        return 0;
      }
      if ((((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) ||
          (piVar4 == (int *)(in_ECX + 0x790))) || (piVar1 = piVar4 + 2, piVar1 == (int *)0x0))
      break;
      iVar5 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar5 = *piVar1;
      }
      UNLOCK();
      if (iVar5 == 0) break;
      puVar6 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar6 = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if ((puVar6 == (undefined4 *)0x0) || (puVar6 == (undefined4 *)0x8)) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        puVar6[1] = puVar6[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_c != (undefined4 *)0x0) {
        LOCK();
        piVar1 = local_c + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          local_c = puVar6;
          DVar7 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar7);
          puVar6 = local_c;
        }
      }
      local_c = puVar6;
    }
  }
  puVar2 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = puVar2 + 1;
    iVar5 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar5 + -1 < 0) {
      DVar7 = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(DVar7);
    }
  }
  return 1;
}


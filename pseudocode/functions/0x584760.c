// rea decompile_all
// name: FUN_00584760
// address: 0x584760
// body: available
// range: 0x584760-0x5849c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005847ea) */
/* WARNING: Removing unreachable block (ram,0x005847f4) */
/* WARNING: Removing unreachable block (ram,0x0058491d) */
/* WARNING: Removing unreachable block (ram,0x0058492d) */

int FUN_00584760(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  int in_ECX;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = 0;
  local_10 = (undefined4 *)0x0;
  piVar5 = (int *)FUN_00578d60(&local_10);
  iVar6 = 0;
  puVar9 = local_10;
  if (piVar5 != (int *)0x0) {
    while( true ) {
      local_10 = puVar9;
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_10 == (undefined4 *)0x0) break;
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar6 = FUN_00582840();
      puVar9 = local_10;
      if (iVar6 == 0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = (undefined4 *)(iVar6 + 8);
        if (local_c != (undefined4 *)0x0) {
          LOCK();
          *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
          UNLOCK();
        }
      }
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
        if (puVar9 != (undefined4 *)0x0) {
          LOCK();
          piVar5 = puVar9 + 1;
          iVar6 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar6 + -1 < 0) {
            DVar8 = GetLastError();
            (**(code **)*puVar9)(1);
            SetLastError(DVar8);
          }
        }
        return 0;
      }
      if (*(char *)(in_ECX + 0x6e) == '\0') {
LAB_0058484f:
        local_14 = local_14 + 1;
      }
      else {
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        uVar7 = FUN_0056bfe0();
        cVar4 = FUN_00584290(uVar7);
        if (cVar4 != '\0') goto LAB_0058484f;
      }
      puVar9 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar9 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar9 + 1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          DVar8 = GetLastError();
          (**(code **)*puVar9)(1);
          SetLastError(DVar8);
        }
      }
      puVar3 = local_10;
      if ((((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) ||
          (piVar5 == (int *)(in_ECX + 0x790))) || (piVar1 = piVar5 + 2, piVar1 == (int *)0x0))
      break;
      iVar6 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar6 = *piVar1;
      }
      UNLOCK();
      if (iVar6 == 0) break;
      puVar9 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar9 = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if ((puVar9 == (undefined4 *)0x0) || (puVar9 == (undefined4 *)0x8)) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        puVar9[1] = puVar9[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_10 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = local_10 + 1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          local_10 = puVar9;
          DVar8 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar8);
          puVar9 = local_10;
        }
      }
    }
    iVar6 = local_14;
  }
  puVar9 = local_10;
  LOCK();
  local_10 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar9 != (undefined4 *)0x0) {
    LOCK();
    piVar5 = puVar9 + 1;
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      DVar8 = GetLastError();
      (**(code **)*puVar9)(1);
      SetLastError(DVar8);
    }
  }
  return iVar6 + 1;
}


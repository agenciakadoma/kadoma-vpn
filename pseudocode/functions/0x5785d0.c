// rea decompile_all
// name: FUN_005785d0
// address: 0x5785d0
// body: available
// range: 0x5785d0-0x5787ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00578715) */
/* WARNING: Removing unreachable block (ram,0x0057871d) */

undefined4 * FUN_005785d0(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  undefined1 local_20 [8];
  int local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  local_10 = param_1;
  if (param_2 == 0 && param_3 == 0) {
    *param_1 = 0;
    return param_1;
  }
  local_c = (undefined4 *)0x0;
  piVar4 = (int *)FUN_00578df0(&local_c);
  puVar7 = local_c;
  if (piVar4 != (int *)0x0) {
    while( true ) {
      local_c = puVar7;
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
      puVar7 = &param_2;
      uVar5 = FUN_0056ed90(local_20);
      cVar3 = FUN_00442b50(uVar5,puVar7);
      puVar2 = local_c;
      if (cVar3 != '\0') {
        *local_10 = 0;
        LOCK();
        UNLOCK();
        LOCK();
        *local_10 = local_c;
        UNLOCK();
        LOCK();
        UNLOCK();
        return local_10;
      }
      if ((((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) ||
          (piVar4 == (int *)(local_18 + 0x4c))) || (piVar1 = piVar4 + 2, piVar1 == (int *)0x0))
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
      puVar7 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar7 = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if ((puVar7 == (undefined4 *)0x0) || (puVar7 == (undefined4 *)0x8)) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        puVar7[1] = puVar7[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_c != (undefined4 *)0x0) {
        LOCK();
        piVar1 = local_c + 1;
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 + -1 < 0) {
          local_c = puVar7;
          DVar8 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar8);
          puVar7 = local_c;
        }
      }
    }
    param_1 = local_10;
  }
  puVar7 = local_c;
  *param_1 = 0;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar7 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = puVar7 + 1;
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      DVar8 = GetLastError();
      (**(code **)*puVar7)(1);
      SetLastError(DVar8);
    }
  }
  return local_10;
}


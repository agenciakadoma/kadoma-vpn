// rea decompile_all
// name: FUN_00577740
// address: 0x577740
// body: available
// range: 0x577740-0x5778ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00577740(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_20 [16];
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = 4;
  do {
    FUN_00566af0();
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_005773a0();
  piVar2 = (int *)(local_10 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar6 = (int *)*piVar2;
  local_c = (undefined4 *)0x0;
  if (piVar6 != (int *)0x0) {
    while ((piVar6 != piVar2 && (piVar6 + 2 != (int *)0x0))) {
      FUN_00573b40(piVar6 + 2);
      iVar7 = local_10;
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
      if (local_c == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = local_c + -2;
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      uVar10 = 0;
      uVar9 = 1;
      uVar8 = 0;
      uVar3 = FUN_0056ee80(local_20);
      cVar1 = FUN_00574300(uVar3,puVar5,uVar8,uVar9,uVar10);
      puVar5 = local_c;
      if (cVar1 == '\0') {
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar5 == (undefined4 *)0x0) {
          return 0;
        }
        LOCK();
        piVar2 = puVar5 + 1;
        iVar7 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*puVar5)(1);
          SetLastError(DVar4);
          return 0;
        }
        return 0;
      }
      if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0)) break;
      piVar2 = (int *)(iVar7 + 0x40);
    }
  }
  puVar5 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar2 = puVar5 + 1;
    iVar7 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      DVar4 = GetLastError();
      (**(code **)*puVar5)(1);
      SetLastError(DVar4);
    }
  }
  return 1;
}


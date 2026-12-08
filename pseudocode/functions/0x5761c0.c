// rea decompile_all
// name: FUN_005761c0
// address: 0x5761c0
// body: available
// range: 0x5761c0-0x576329 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057624c) */
/* WARNING: Removing unreachable block (ram,0x00576248) */
/* WARNING: Removing unreachable block (ram,0x00576257) */
/* WARNING: Removing unreachable block (ram,0x0057625a) */
/* WARNING: Removing unreachable block (ram,0x0057623d) */
/* WARNING: Removing unreachable block (ram,0x005762f8) */
/* WARNING: Removing unreachable block (ram,0x00576300) */

void FUN_005761c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  DWORD dwErrCode;
  int **ppiStack_30;
  int *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 != 0) {
    ppiStack_30 = (int **)0x5761ec;
    puVar3 = (undefined4 *)FUN_005891b0();
    ppiStack_30 = &local_c;
    local_c = (int *)0x0;
    iVar4 = FUN_00578920(*puVar3,puVar3[1]);
    if (iVar4 != 0) {
      iVar4 = 0;
      LOCK();
      if (*local_c == 0) {
        *local_c = 0;
      }
      else {
        iVar4 = *local_c;
      }
      UNLOCK();
      if (iVar4 != 0) {
        ppiStack_30 = (int **)0x576236;
        FUN_00573ae0();
      }
    }
    LOCK();
    UNLOCK();
    local_c = (int *)0x0;
    FUN_005891b0(&ppiStack_30);
    FUN_00578440(&local_c);
    LOCK();
    if (local_c == (int *)0x0) {
      local_c = (int *)0x0;
    }
    UNLOCK();
    if (local_c != (int *)0x0) {
      LOCK();
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      UNLOCK();
      FUN_005891f0(&ppiStack_30);
      FUN_00569220();
    }
    piVar2 = local_c;
    LOCK();
    local_c = (int *)0x0;
    UNLOCK();
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar1 = piVar2 + 1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        dwErrCode = GetLastError();
        ppiStack_30 = (int **)0x5762e6;
        (**(code **)*piVar2)();
        ppiStack_30 = (int **)0x5762ed;
        SetLastError(dwErrCode);
      }
    }
    LOCK();
    UNLOCK();
  }
  return;
}


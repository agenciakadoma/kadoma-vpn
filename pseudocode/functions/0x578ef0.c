// rea decompile_all
// name: FUN_00578ef0
// address: 0x578ef0
// body: available
// range: 0x578ef0-0x579005 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00578ef0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  DWORD dwErrCode;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_1c [4];
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_1c + 6);
  piVar5 = local_1c;
  local_1c[0] = param_1;
  local_1c[1] = param_2;
  local_1c[2] = param_3;
  local_1c[3] = param_4;
  piVar6 = &DAT_010b9828;
  uVar4 = 0xc;
  while (*piVar5 == *piVar6) {
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
    bVar7 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar7) {
      return 0;
    }
  }
  if (param_5 == 0 && param_6 == 0) {
    return 0;
  }
  local_c = (undefined4 *)0x0;
  cVar2 = FUN_00577ff0(local_1c,&local_c,0);
  if (cVar2 != '\0') {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar3 = FUN_00583ea0(param_5,param_6,param_7,param_8);
    if (iVar3 == 0) {
      FUN_0044bcd0();
      return 0;
    }
  }
  puVar1 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar1 != (undefined4 *)0x0) {
    LOCK();
    piVar5 = puVar1 + 1;
    iVar3 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar1)(1);
      SetLastError(dwErrCode);
    }
  }
  return 1;
}


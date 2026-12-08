// rea decompile_all
// name: FUN_00578ab0
// address: 0x578ab0
// body: available
// range: 0x578ab0-0x578ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00578ab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            int *param_6,undefined4 *param_7)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 5);
  local_18[0] = param_1;
  local_18[1] = param_2;
  local_18[2] = param_3;
  local_18[3] = param_4;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (undefined4 *)0x0) {
    param_7[1] = 0;
    *param_7 = 0;
  }
  param_5 = param_5 % 600;
  if (param_5 < 600) {
    piVar3 = *(int **)(in_ECX + (param_5 + 1) * 0xc);
    if (piVar3 != (int *)0x0) {
      while ((piVar3 != (int *)(in_ECX + (param_5 + 1) * 0xc) &&
             (piVar2 = piVar3 + 2, piVar2 != (int *)0x0))) {
        piVar1 = local_18;
        uVar4 = 0xc;
        while (*piVar2 == *piVar1) {
          piVar2 = piVar2 + 1;
          piVar1 = piVar1 + 1;
          bVar5 = uVar4 < 4;
          uVar4 = uVar4 - 4;
          if (bVar5) {
            if (param_6 != (int *)0x0) {
              *param_6 = (int)(piVar3 + 6);
            }
            if (param_7 != (undefined4 *)0x0) {
              param_7[1] = param_5;
              *param_7 = piVar3;
            }
            return 1;
          }
        }
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
      }
    }
  }
  return 0;
}


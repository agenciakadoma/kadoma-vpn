// rea decompile_all
// name: FUN_00590120
// address: 0x590120
// body: available
// range: 0x590120-0x590237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00590120(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5,undefined4 *param_6)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int in_ECX;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  uint local_18 [4];
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 5);
  local_18[0] = param_1;
  local_18[1] = param_2;
  local_18[3] = param_4;
  local_18[2] = param_3;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    param_6[1] = 0;
    *param_6 = 0;
  }
  uVar2 = (param_1 ^ param_2 ^ param_4 ^ param_3) & 3;
  piVar1 = (int *)(in_ECX + (uVar2 * 3 + 3) * 4);
  piVar6 = (int *)*piVar1;
  if (piVar6 != (int *)0x0) {
    while ((piVar6 != piVar1 && (puVar4 = (uint *)(piVar6 + 2), puVar4 != (uint *)0x0))) {
      puVar3 = local_18;
      uVar5 = 0xc;
      while (*puVar4 == *puVar3) {
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
        bVar7 = uVar5 < 4;
        uVar5 = uVar5 - 4;
        if (bVar7) {
          if (param_5 != (int *)0x0) {
            *param_5 = (int)(piVar6 + 6);
          }
          if (param_6 != (undefined4 *)0x0) {
            param_6[1] = uVar2;
            *param_6 = piVar6;
          }
          return 1;
        }
      }
      if (piVar6 == (int *)0x0) {
        return 0;
      }
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


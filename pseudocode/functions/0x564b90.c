// rea decompile_all
// name: FUN_00564b90
// address: 0x564b90
// body: available
// range: 0x564b90-0x564c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00564b90(int *param_1,uint param_2,int param_3,uint param_4,int param_5,undefined4 param_6
                  ,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_10 = param_2 + param_4;
  local_c = param_3 + param_5 + (uint)CARRY4(param_2,param_4);
  if (*(int *)(in_ECX + 0x4c) != 0) {
    cVar2 = FUN_005640b0();
    if (cVar2 != '\0') {
      iVar3 = fsetpos(*(FILE **)(in_ECX + 0x4c),(fpos_t *)&local_10);
      if (iVar3 == 0) {
        *(undefined4 *)(in_ECX + 0x40) = param_6;
        *(undefined4 *)(in_ECX + 0x44) = param_7;
        if (**(int **)(in_ECX + 0xc) == in_ECX + 0x3c) {
          iVar3 = *(int *)(in_ECX + 0x54);
          iVar1 = *(int *)(in_ECX + 0x50);
          **(int **)(in_ECX + 0xc) = iVar1;
          **(int **)(in_ECX + 0x1c) = iVar1;
          **(int **)(in_ECX + 0x2c) = iVar3 - iVar1;
        }
        iVar3 = *(int *)(in_ECX + 0x44);
        param_1[4] = *(int *)(in_ECX + 0x40);
        param_1[5] = iVar3;
        *param_1 = local_10;
        param_1[1] = local_c;
        param_1[2] = 0;
        param_1[3] = 0;
        return param_1;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}


// rea decompile_all
// name: FUN_005257e0
// address: 0x5257e0
// body: available
// range: 0x5257e0-0x52589d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005257e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 char *param_6)

{
  int iVar1;
  char *pcVar2;
  
  for (; param_4 < param_5; param_4 = param_4 + 1) {
    iVar1 = *(int *)(param_1 + 0x50) + param_4 * 0x14;
    if ((*(byte *)(iVar1 + 0x11) & 0x10) == 0) {
      if ((*(char *)(iVar1 + 0x10) != '\0') &&
         (pcVar2 = strchr(param_6,(int)*(char *)(iVar1 + 0x10)), pcVar2 != (char *)0x0)) {
        switch(*(undefined1 *)(iVar1 + 0x10)) {
        case 0x21:
        case 0x5b:
        case 0x5d:
          FUN_00524480(param_1,param_4);
          break;
        case 0x24:
          FUN_00524550(param_1,param_4);
          break;
        case 0x26:
          FUN_005247a0(param_1,param_4);
          break;
        case 0x2a:
        case 0x5f:
          FUN_005245d0(param_1,param_4);
          break;
        case 0x2e:
        case 0x3a:
          FUN_00525a80(param_1,param_4);
          break;
        case 0x40:
          FUN_00525930(param_1,param_4);
          break;
        case 0x7c:
          FUN_00525ca0(param_1,param_4);
          break;
        case 0x7e:
          FUN_00525cd0(param_1,param_4);
        }
      }
    }
    else if ((*(byte *)(iVar1 + 0x11) & 4) != 0) {
      param_4 = *(int *)(iVar1 + 0xc);
    }
  }
  return;
}


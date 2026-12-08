// rea decompile_all
// name: FUN_0055b300
// address: 0x55b300
// body: available
// range: 0x55b300-0x55b3c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0055b300(void *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *in_ECX;
  uint *puVar6;
  
  if (param_4 == 0) {
    uVar4 = FUN_0055b210(param_1,param_2,param_3);
    return uVar4;
  }
  if (((param_1 != (void *)0x0) && (param_2 != 0)) && (uVar1 = param_2 + 8, param_2 <= uVar1)) {
    if ((in_ECX[2] == 0) || (uVar3 = *in_ECX, uVar3 == 0)) {
      iVar5 = FUN_0055b3d0(uVar1,param_4);
    }
    else {
      uVar2 = uVar3 + uVar1;
      if (uVar2 < uVar3) {
        return 0;
      }
      uVar3 = uVar2 + param_4;
      if (uVar3 < param_4) {
        return 0;
      }
      if (in_ECX[1] < uVar3) {
        iVar5 = FUN_0052eff0(uVar3);
        if (iVar5 == 0) {
          return 0;
        }
        iVar5 = FUN_0055b5b0(*in_ECX + uVar1);
      }
      else {
        iVar5 = FUN_0052eff0(uVar2);
      }
    }
    if (iVar5 != 0) {
      puVar6 = (uint *)((in_ECX[2] - uVar1) + *in_ECX);
      *puVar6 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
                param_2 << 0x18;
      puVar6[1] = param_3 >> 0x18 | (param_3 & 0xff0000) >> 8 | (param_3 & 0xff00) << 8 |
                  param_3 << 0x18;
      memcpy(puVar6 + 2,param_1,param_2);
      return 1;
    }
  }
  return 0;
}


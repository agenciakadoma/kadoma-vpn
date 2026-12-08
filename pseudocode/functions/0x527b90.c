// rea decompile_all
// name: FUN_00527b90
// address: 0x527b90
// body: available
// range: 0x527b90-0x527c7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00527b90(uint param_1,uint *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined **ppuVar8;
  
  if (param_1 < 0x80) {
    *param_2 = param_1;
    if (param_1 - 0x41 < 0x1a) {
      *param_2 = param_1 + 0x20;
    }
    param_2[3] = 1;
    return;
  }
  iVar7 = 0;
  ppuVar8 = &PTR_DAT_010ac6f8;
  do {
    puVar1 = *ppuVar8;
    iVar5 = FUN_0052c7f0(param_1,puVar1,ppuVar8[2]);
    if (-1 < iVar5) {
      uVar2 = (&DAT_010ac704)[iVar7 * 4];
      puVar3 = (&PTR_DAT_010ac6fc)[iVar7 * 4];
      memcpy(param_2,puVar3 + uVar2 * iVar5 * 4,uVar2 * 4);
      param_2[3] = uVar2;
      if (*(uint *)((&PTR_DAT_010ac6f8)[iVar7 * 4] + iVar5 * 4) != param_1) {
        uVar4 = *(uint *)(puVar1 + iVar5 * 4);
        uVar6 = uVar4 & 0xffffff;
        if (uVar6 + 1 == *(int *)(puVar3 + uVar2 * iVar5 * 4)) {
          *param_2 = ((~uVar4 ^ param_1) & 1) + param_1;
          return;
        }
        *param_2 = *param_2 + (param_1 - uVar6);
      }
      return;
    }
    ppuVar8 = ppuVar8 + 4;
    iVar7 = iVar7 + 1;
  } while ((int)ppuVar8 < 0x10ac728);
  *param_2 = param_1;
  param_2[3] = 1;
  return;
}


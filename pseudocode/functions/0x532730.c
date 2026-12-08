// rea decompile_all
// name: FUN_00532730
// address: 0x532730
// body: available
// range: 0x532730-0x53285f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00532730(uint param_1,int param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int in_ECX;
  ushort *puVar6;
  
  if (((param_3 != (int *)0x0) && (*param_3 = 0, param_2 != 0)) &&
     ((uVar2 = param_1 >> 0x18, uVar2 == 3 || (uVar2 == 0xe)))) {
    iVar3 = FUN_00531f60(param_1);
    *param_3 = iVar3;
    if (iVar3 == 0) {
      FUN_0052eaf0();
      return 1;
    }
    if ((*(uint *)(in_ECX + 0x1c) == param_1) && (iVar3 = *(int *)(in_ECX + 0x14), iVar3 != 0)) {
      if (uVar2 == 3) {
        if ((((~*(byte *)(in_ECX + 0x18) & 1) != 0) &&
            (uVar2 = *(uint *)(in_ECX + 0x18) >> 1, uVar2 != 0)) &&
           (*(short *)(uVar2 * 2 + -2 + iVar3) == 0x100)) {
          FUN_0052eaf0();
          iVar4 = FUN_0052e9a0(uVar2 * 2);
          if ((iVar4 != 0) && (puVar5 = (ushort *)FUN_0052efa0(), puVar5 != (ushort *)0x0)) {
            iVar4 = uVar2 - 1;
            if (iVar4 != 0) {
              puVar6 = puVar5;
              do {
                uVar1 = *(ushort *)((iVar3 - (int)puVar5) + (int)puVar6);
                *puVar6 = uVar1 << 8 | uVar1 >> 8;
                iVar4 = iVar4 + -1;
                puVar6 = puVar6 + 1;
              } while (iVar4 != 0);
            }
            puVar5[uVar2 - 1] = 0;
            return 1;
          }
        }
      }
      else if ((*(char *)(*(int *)(in_ECX + 0x18) + -1 + iVar3) == '\0') &&
              (iVar3 = FUN_0052eba0(iVar3,0xfde9), iVar3 != 0)) {
        return 1;
      }
    }
  }
  return 0;
}


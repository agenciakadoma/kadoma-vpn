// rea decompile_all
// name: FUN_0056b1b0
// address: 0x56b1b0
// body: available
// range: 0x56b1b0-0x56b2ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0056b1b0(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (param_1 != 0) {
    uVar4 = FUN_00568c80(local_c);
    uVar5 = FUN_00568c80(local_14);
    cVar1 = FUN_00442b50(uVar5,uVar4);
    if (cVar1 != '\0') {
      uVar4 = FUN_0056af80(local_14);
      uVar5 = FUN_0058e590(local_c);
      cVar1 = FUN_0044b2b0(uVar5,uVar4);
      if (cVar1 != '\0') {
        iVar7 = in_ECX + 0x1c;
        uVar4 = FUN_00568ce0(local_14);
        cVar1 = FUN_0043ae70(uVar4,iVar7);
        if (cVar1 != '\0') {
          puVar6 = (undefined4 *)FUN_00568ce0(local_14);
          uVar4 = puVar6[1];
          *(undefined4 *)(in_ECX + 0x1c) = *puVar6;
          *(undefined4 *)(in_ECX + 0x20) = uVar4;
        }
        iVar7 = in_ECX + 0x24;
        uVar4 = FUN_0058e5d0(local_14);
        cVar2 = FUN_0043ae70(uVar4,iVar7);
        if (cVar2 != '\0') {
          puVar6 = (undefined4 *)FUN_0058e5d0(local_14);
          uVar4 = puVar6[1];
          *(undefined4 *)(in_ECX + 0x24) = *puVar6;
          *(undefined4 *)(in_ECX + 0x28) = uVar4;
        }
        puVar6 = (undefined4 *)(in_ECX + 0x2c);
        uVar4 = FUN_0058e5b0(local_14);
        cVar3 = FUN_0043ae70(uVar4,puVar6);
        if (cVar3 != '\0') {
          puVar6 = (undefined4 *)FUN_0058e5b0(local_14);
          uVar4 = puVar6[1];
          *(undefined4 *)(in_ECX + 0x2c) = *puVar6;
          *(undefined4 *)(in_ECX + 0x30) = uVar4;
        }
        return cVar3 != '\0' || (cVar2 != '\0' || cVar1 != '\0');
      }
    }
  }
  return false;
}


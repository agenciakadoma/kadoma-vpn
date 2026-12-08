// rea decompile_all
// name: FUN_0058e920
// address: 0x58e920
// body: available
// range: 0x58e920-0x58ea93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0058e920(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x28) == 0x131e)) {
    cVar1 = thunk_FUN_005340d0();
    if (cVar1 == '\0') {
      uVar2 = FUN_0058eaa0(param_2,0);
    }
    else {
      uVar2 = 0;
    }
    local_14 = *(undefined4 *)(in_ECX + 0x18);
    uStack_10 = *(undefined4 *)(in_ECX + 0x1c);
    uStack_c = *(undefined4 *)(in_ECX + 0x20);
    uStack_8 = *(undefined4 *)(in_ECX + 0x24);
    iVar3 = FUN_00533280(0xd000309,&local_14,uVar2);
    if ((iVar3 != 0) &&
       (iVar3 = FUN_00533740(0x20001e1,*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c)
                             ,0), iVar3 != 0)) {
      uVar2 = FUN_0058e8e0();
      iVar3 = FUN_00533860(0x3000304,uVar2);
      if ((iVar3 != 0) &&
         ((iVar3 = FUN_00533350(&DAT_01000305,in_ECX + 0x48,0), iVar3 != 0 &&
          (iVar3 = FUN_005333a0(0x9000305,in_ECX + 100,0), iVar3 != 0)))) {
        puVar4 = (uint *)FUN_00451820(param_2);
        if ((0x12 < *puVar4) &&
           ((*puVar4 < 0x25 &&
            (iVar3 = FUN_00533740(0x200034b,DAT_011307b8,DAT_011307bc,0), iVar3 == 0)))) {
          return 0;
        }
        if (0x21 < *puVar4) {
          uVar2 = thunk_FUN_0052ef80();
          iVar3 = FUN_00533860(0x30001c9,uVar2);
          if (iVar3 == 0) {
            return 0;
          }
        }
        if ((0x24 < *puVar4) &&
           (iVar3 = FUN_00532fc0(0xb00037e,*(undefined1 *)(in_ECX + 0xb4),0), iVar3 == 0)) {
          return 0;
        }
        cVar1 = FUN_00582300(param_1,param_2);
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}


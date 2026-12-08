// rea decompile_all
// name: FUN_0058d7a0
// address: 0x58d7a0
// body: available
// range: 0x58d7a0-0x58d91d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0058d7a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined1 local_c [8];
  
  iVar3 = FUN_00532ab0();
  if ((((iVar3 == 0x133c) && (puVar4 = (uint *)FUN_00451820(param_2), 0x17 < *puVar4)) &&
      (cVar1 = FUN_00532090(&DAT_0100035d,in_ECX), cVar1 != '\0')) &&
     ((cVar1 = FUN_00532090(&DAT_0100035e,in_ECX + 8), cVar1 != '\0' &&
      (cVar1 = FUN_00532090(&DAT_0100035f,in_ECX + 0x10), cVar1 != '\0')))) {
    if (0x23 < *puVar4) {
      cVar1 = FUN_00532090(&DAT_01000373,in_ECX + 0x20);
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = FUN_00532090(&DAT_01000374,in_ECX + 0x28);
      if (cVar1 == '\0') {
        return 0;
      }
      cVar1 = FUN_00532090(&DAT_01000375,in_ECX + 0x30);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    if (0x2c < *puVar4) {
      puVar5 = (undefined4 *)FUN_0058ad70(local_c,&DAT_01000395,4000,0);
      uVar6 = puVar5[1];
      *(undefined4 *)(in_ECX + 0x18) = *puVar5;
      *(undefined4 *)(in_ECX + 0x1c) = uVar6;
    }
    if ((0x31 < *puVar4) && (iVar3 = FUN_004d6610(&DAT_0100039b,in_ECX + 0x38), iVar3 == 0)) {
      return 0;
    }
    uVar2 = FUN_005653c0(0xb0003af,1);
    *(undefined1 *)(in_ECX + 0x248) = uVar2;
    cVar1 = FUN_0058ba90(param_1,param_2);
    if (cVar1 != '\0') {
      uVar6 = FUN_0058acf0(&DAT_010003d7,0x32);
      *(undefined4 *)(in_ECX + 0x24c) = uVar6;
      uVar6 = FUN_0058d640(&DAT_010003f1,0x520);
      *(undefined4 *)(in_ECX + 0x250) = uVar6;
      return 1;
    }
  }
  return 0;
}


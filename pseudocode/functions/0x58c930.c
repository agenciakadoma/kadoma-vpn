// rea decompile_all
// name: FUN_0058c930
// address: 0x58c930
// body: available
// range: 0x58c930-0x58ca06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0058c930(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  if (param_1 != 0) {
    iVar4 = in_ECX + 8;
    if (in_ECX == 0) {
      iVar4 = 0;
    }
    iVar2 = FUN_005928e0(param_1,iVar4);
    if (iVar2 != 0) {
      iVar2 = in_ECX + 8;
      if (in_ECX == 0) {
        iVar2 = 0;
      }
      iVar2 = FUN_00592e60(param_1,iVar2);
      if (iVar2 != 0) {
        cVar1 = FUN_0058ca10(param_1);
        if (cVar1 != '\0') {
          iVar2 = in_ECX + 8;
          if (in_ECX == 0) {
            iVar2 = 0;
          }
          iVar2 = FUN_0058f480(param_1,iVar2);
          if (iVar2 != 0) {
            iVar2 = in_ECX + 8;
            if (in_ECX == 0) {
              iVar2 = 0;
            }
            iVar2 = FUN_00593380(param_1,iVar2);
            if (iVar2 != 0) {
              iVar2 = FUN_00593820(param_1,iVar4);
              if (iVar2 != 0) {
                iVar2 = FUN_0058dee0(param_1,iVar4);
                if (iVar2 != 0) {
                  iVar4 = FUN_00594040(param_1,iVar4);
                  if (iVar4 != 0) {
                    uVar3 = FUN_00571810(&DAT_010003a6,0);
                    *(undefined4 *)(in_ECX + 0x18) = uVar3;
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


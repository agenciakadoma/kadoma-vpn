// rea decompile_all
// name: FUN_005292c0
// address: 0x5292c0
// body: available
// range: 0x5292c0-0x529374 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_005292c0(int *param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if (param_2 < param_3) {
    uVar4 = param_2;
    do {
      bVar1 = *(byte *)(*param_1 + uVar4);
      if (bVar1 == 0x5c) {
        if ((param_3 <= uVar4 + 1) ||
           (((bVar1 = *(byte *)(*param_1 + 1 + uVar4), bVar1 < 0x21 || (0x2f < bVar1)) &&
            (((bVar1 < 0x3a || (0x40 < bVar1)) &&
             (((bVar1 < 0x5b || (0x60 < bVar1)) && (3 < (byte)(bVar1 + 0x85)))))))))
        goto LAB_00529349;
        iVar2 = 2;
      }
      else {
        if ((((bVar1 == 0x20) || (bVar1 == 9)) || (bVar1 == 0xb)) ||
           (((bVar1 == 0xc || (bVar1 < 0x20)) || (bVar1 == 0x7f)))) break;
        if (bVar1 == 0x28) {
          iVar3 = iVar3 + 1;
          if (0x20 < iVar3) {
            return 0;
          }
        }
        else if (bVar1 == 0x29) {
          if (iVar3 == 0) goto LAB_00529358;
          iVar3 = iVar3 + -1;
        }
LAB_00529349:
        iVar2 = 1;
      }
      uVar4 = uVar4 + iVar2;
    } while (uVar4 < param_3);
    if (iVar3 == 0) {
LAB_00529358:
      if (uVar4 != param_2) {
        *param_5 = param_2;
        *param_6 = uVar4;
        *param_4 = uVar4;
        return 1;
      }
    }
  }
  return 0;
}


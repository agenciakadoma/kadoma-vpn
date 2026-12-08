// rea decompile_all
// name: FUN_00526230
// address: 0x526230
// body: available
// range: 0x526230-0x526303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00526230(int param_1)

{
  undefined1 *_Dst;
  uint uVar1;
  int iVar2;
  
  _Dst = (undefined1 *)(param_1 + 0x5c);
  memset(_Dst,0,0x100);
  uVar1 = *(uint *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0xb7) = 0x101;
  *(undefined1 *)(param_1 + 0x86) = 1;
  *(undefined2 *)(param_1 + 0xbb) = 0x101;
  *(undefined1 *)(param_1 + 0x82) = 1;
  *(undefined2 *)(param_1 + 0x97) = 0x101;
  *(undefined1 *)(param_1 + 0x9a) = 1;
  *(undefined1 *)(param_1 + 0x7d) = 1;
  *(undefined1 *)(param_1 + 0xb9) = 1;
  *_Dst = 1;
  if ((uVar1 & 0x200) != 0) {
    *(undefined1 *)(param_1 + 0xda) = 1;
  }
  if ((uVar1 & 0x1000) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  if ((uVar1 & 8) != 0) {
    *(undefined1 *)(param_1 + 0x9c) = 1;
  }
  if ((uVar1 & 4) != 0) {
    *(undefined1 *)(param_1 + 0x96) = 1;
  }
  if ((uVar1 & 0x400) != 0) {
    *(undefined1 *)(param_1 + 0x8a) = 1;
  }
  if ((uVar1 & 0x2100) != 0) {
    *(undefined1 *)(param_1 + 0xd8) = 1;
  }
  if ((uVar1 & 1) != 0) {
    iVar2 = 0;
    do {
      if ((((iVar2 == 0x20) || (iVar2 == 9)) || (iVar2 == 0xb)) || (iVar2 == 0xc)) {
        _Dst[iVar2] = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
  }
  return;
}


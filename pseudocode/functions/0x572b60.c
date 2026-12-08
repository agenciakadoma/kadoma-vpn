// rea decompile_all
// name: FUN_00572b60
// address: 0x572b60
// body: available
// range: 0x572b60-0x572cc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00572b60(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if ((((param_1 != 0) && (iVar2 = FUN_004dce10(0x2000381,in_ECX + 8), iVar2 != 0)) &&
      (iVar2 = FUN_00571860(&DAT_01000382,in_ECX + 0x40), iVar2 != 0)) &&
     (iVar2 = FUN_004dce10(0x2000383,in_ECX + 0x10), iVar2 != 0)) {
    iVar2 = FUN_00532570(0x2000383,(undefined4 *)(in_ECX + 0x18));
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    iVar2 = FUN_004dce10(0x20001e1,in_ECX + 0x20);
    if (iVar2 != 0) {
      iVar2 = FUN_00532570(0x20001e1,(undefined4 *)(in_ECX + 0x28));
      if (iVar2 == 0) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
        *(undefined4 *)(in_ECX + 0x2c) = 0;
      }
      uVar3 = FUN_00571810(&DAT_01000387,0);
      *(byte *)(in_ECX + 0x44) = (byte)uVar3 & 1;
      *(byte *)(in_ECX + 0x45) = (byte)(uVar3 >> 1) & 1;
      *(byte *)(in_ECX + 0x46) = (byte)(uVar3 >> 2) & 1;
      cVar1 = FUN_00572f70(*(undefined4 *)(in_ECX + 0x40));
      if (cVar1 != '\0') {
        if (((uVar3 & 1) == 0) && (*(int *)(in_ECX + 0x40) == 0)) {
          local_c = 0;
          iVar2 = FUN_004d66c0(0xe000386,in_ECX + 0x30,&local_c);
          if (iVar2 == 0) {
            return 0;
          }
          if (local_c == 0) {
            return 0;
          }
        }
        iVar2 = FUN_00571840(0x4000389,(undefined4 *)(in_ECX + 0x34));
        if (iVar2 == 0) {
          if (*(char *)(in_ECX + 0x44) != '\0') {
            return 0;
          }
          *(undefined4 *)(in_ECX + 0x38) = 0;
          *(undefined4 *)(in_ECX + 0x34) = 0;
          *(undefined4 *)(in_ECX + 0x3c) = 0;
        }
      }
      return 1;
    }
  }
  return 0;
}


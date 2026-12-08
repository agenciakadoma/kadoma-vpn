// rea decompile_all
// name: FUN_00535590
// address: 0x535590
// body: available
// range: 0x535590-0x5356d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00535590(void)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  int in_ECX;
  undefined4 local_38;
  undefined1 local_34 [16];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b5f20;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0xdd) == '\0') {
    local_14 = uVar1;
    if (((byte)DAT_01130100 & 2) != 0) {
      local_38 = *(undefined4 *)(in_ECX + 0xa8);
      local_24 = &local_38;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_011121b0,&DAT_005eb040,0,2,local_34);
    }
    if (*(char *)(in_ECX + 0xb5) == '\0') {
      if (*(int *)(in_ECX + 0xb8) == 0) {
        local_8 = 0;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        *(undefined4 *)(in_ECX + 0xc0) = 0;
        if (*(int *)(in_ECX + 0xc4) != 0) {
          (*DAT_0112dc2c)(*(int *)(in_ECX + 0xc4),uVar1);
          *(undefined4 *)(in_ECX + 0xc4) = 0;
        }
        iVar2 = FUN_00534c60(in_ECX + 0xb8);
      }
      else {
        iVar2 = FUN_00531670(*(int *)(in_ECX + 0xb8));
        if (iVar2 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        iVar2 = FUN_00534c80((undefined4 *)(in_ECX + 0xbc));
      }
      if (iVar2 != 0) {
        *(undefined1 *)(in_ECX + 0xb5) = 1;
        ExceptionList = local_10;
        return 1;
      }
      if (((byte)DAT_01130100 & 1) != 0) {
        DVar3 = GetLastError();
        FUN_004e9360(&DAT_011121b0,&DAT_005eb060,*(undefined4 *)(in_ECX + 0xa8),DVar3);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}


// rea decompile_all
// name: FUN_00561670
// address: 0x561670
// body: available
// range: 0x561670-0x5617af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00561670(HANDLE param_1)

{
  undefined4 uVar1;
  char cVar2;
  BOOL BVar3;
  int in_ECX;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [11];
  undefined4 local_38;
  DWORD local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  DWORD local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_64 + 0x18);
  uVar1 = *(undefined4 *)(in_ECX + 0x24);
  local_34 = GetCurrentProcessId();
  local_1c = *(undefined4 *)(in_ECX + 0x20);
  local_2c = in_ECX + 0x38;
  local_28 = in_ECX + 0x3c;
  local_24 = in_ECX + 0x40;
  local_20 = *(undefined4 *)(in_ECX + 0x1c);
  local_38 = 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  local_70 = 0;
  local_78 = 0;
  local_6c = 0;
  local_68 = 0;
  local_c = 0;
  local_30 = uVar1;
  BVar3 = TransactNamedPipe(param_1,&local_38,0x2c,&local_90,0x2c,&local_c,(LPOVERLAPPED)0x0);
  if (BVar3 != 0) {
    cVar2 = FUN_005618a0(&local_90);
    if (cVar2 != '\0') {
      FUN_005614a0();
      local_64[0] = 3;
      BVar3 = WriteFile(param_1,local_64,0x2c,&local_c,(LPOVERLAPPED)0x0);
      if (BVar3 != 0) {
        *(undefined4 *)(in_ECX + 0x28) = local_70;
        *(undefined4 *)(in_ECX + 0x2c) = local_6c;
        *(undefined4 *)(in_ECX + 0x30) = local_68;
        *(undefined4 *)(in_ECX + 0x34) = local_8c;
        return 1;
      }
    }
  }
  return 0;
}


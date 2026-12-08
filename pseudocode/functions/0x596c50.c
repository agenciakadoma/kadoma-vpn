// rea decompile_all
// name: FUN_00596c50
// address: 0x596c50
// body: available
// range: 0x596c50-0x596da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00596c50(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  char local_9;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 != 0) {
    local_9 = '\0';
    iVar1 = FUN_004dce30(0xb000327,&local_9);
    if (iVar1 != 0) {
      local_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0052e7b0();
      iVar1 = FUN_004dcc30(0x3000237,&local_38);
      if (iVar1 != 0) {
        local_10 = 0;
        iVar1 = FUN_004dcb70(&DAT_01000238,&local_10);
        if (iVar1 != 0) {
          local_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          FUN_0052e7b0();
          local_18 = 0;
          FUN_0052f690();
          iVar1 = FUN_004dcc30(0x3000239,&local_28);
          if (iVar1 == 0) {
            FUN_0052eaf0();
          }
          iVar1 = FUN_0052f8d0(0x800023a,param_1);
          if (iVar1 == 0) {
            thunk_FUN_0052f420();
          }
          *(uint *)(in_ECX + 0x34) = (uint)(local_9 != '\0');
          FUN_0052f180(&local_38);
          *(undefined2 *)(in_ECX + 0x18) = (undefined2)local_10;
          FUN_0052f180(&local_28);
          FUN_0052fb80(&local_18);
          FUN_0052f280();
          FUN_0052e7d0();
          FUN_0052e7d0();
          return 1;
        }
      }
      FUN_0052e7d0();
    }
  }
  return 0;
}


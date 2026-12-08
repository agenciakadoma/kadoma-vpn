// rea decompile_all
// name: FUN_004da360
// address: 0x4da360
// body: available
// range: 0x4da360-0x4da558 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004da360(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_24;
  int local_20;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad990;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  if ((param_1 != 0) && (cVar1 = FUN_004da930(local_14), cVar1 != '\0')) {
    memset(local_40,0,0x2c);
    FUN_00532f00(0x130f,0);
    local_24 = FUN_005336d0(&DAT_0100034a,*(undefined4 *)(in_ECX + 0x18),0);
    if (local_24 == 0) {
      local_20 = local_24;
      local_8 = local_24;
      if (local_1c != 0) {
        (*DAT_0112dc2c)(local_1c);
        local_1c = 0;
      }
      FUN_00533e10();
      local_8 = 1;
    }
    else {
      local_24 = FUN_005336d0(&DAT_01000300,*(undefined4 *)(in_ECX + 0x20),0);
      if (local_24 == 0) {
        local_8 = 2;
        local_20 = local_24;
        if (local_1c != 0) {
          (*DAT_0112dc2c)(local_1c);
          local_1c = 0;
        }
        FUN_00533e10();
        local_8 = 3;
      }
      else {
        cVar1 = (**(code **)(*(int *)(in_ECX + 8) + 0x10))(local_40);
        if (cVar1 != '\0') {
          iVar2 = FUN_00533d70(param_1);
          local_8 = 6;
          local_24 = 0;
          local_20 = 0;
          if (local_1c != 0) {
            (*DAT_0112dc2c)(local_1c);
            local_1c = 0;
          }
          FUN_00533e10();
          local_8 = 7;
          local_3c = 0;
          local_38 = 0;
          if (local_34 != 0) {
            (*DAT_0112dc2c)(local_34);
          }
          ExceptionList = local_10;
          return iVar2 != 0;
        }
        local_8 = 4;
        local_24 = 0;
        local_20 = 0;
        if (local_1c != 0) {
          (*DAT_0112dc2c)(local_1c);
          local_1c = 0;
        }
        FUN_00533e10();
        local_8 = 5;
      }
    }
    local_3c = 0;
    local_38 = 0;
    if (local_34 != 0) {
      (*DAT_0112dc2c)(local_34);
    }
  }
  ExceptionList = local_10;
  return false;
}


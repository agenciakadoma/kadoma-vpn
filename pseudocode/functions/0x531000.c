// rea decompile_all
// name: FUN_00531000
// address: 0x531000
// body: available
// range: 0x531000-0x53111f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00531000(DWORD param_1,uint *param_2)

{
  HANDLE hHandle;
  int iVar1;
  DWORD DVar2;
  int in_ECX;
  DWORD local_40;
  HANDLE local_3c;
  undefined1 local_38 [16];
  HANDLE *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  DWORD *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  if (((byte)DAT_01130100 & 1) != 0) {
    local_3c = *(HANDLE *)(in_ECX + 0x34);
    local_28 = &local_3c;
    local_18 = &local_40;
    local_40 = param_1;
    local_24 = 0;
    local_20 = 4;
    local_1c = 0;
    local_14 = 0;
    local_10 = 4;
    local_c = 0;
    FUN_0043ae20(&DAT_011121b0,&DAT_005eaf80,0,3,local_38);
  }
  if (param_1 == 0xffffffff) {
    if (param_2 == (uint *)0x0) goto LAB_005310a2;
  }
  else if (param_2 == (uint *)0x0) {
    return 0;
  }
  *param_2 = 0;
LAB_005310a2:
  local_3c = (HANDLE)0x0;
  iVar1 = FUN_00530cb0(&local_3c);
  hHandle = local_3c;
  if (iVar1 == 0) {
    return 0;
  }
  if (local_3c != (HANDLE)0x0) {
    do {
      DVar2 = WaitForSingleObject(hHandle,param_1);
      if (DVar2 != 0x102) break;
    } while (param_1 == 0xffffffff);
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)(DVar2 == 0x102);
    }
    if ((DVar2 != 0) && (DVar2 != 0x102)) {
      return 0;
    }
  }
  return 1;
}


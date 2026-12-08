// rea decompile_all
// name: FUN_005640b0
// address: 0x5640b0
// body: available
// range: 0x5640b0-0x56417c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_005640b0(void)

{
  int iVar1;
  size_t sVar2;
  int *in_ECX;
  size_t _Count;
  char *local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  if ((in_ECX[0xe] == 0) || (*(char *)((int)in_ECX + 0x3d) == '\0')) {
    return true;
  }
  iVar1 = (**(code **)(*in_ECX + 0xc))(0xffffffff);
  if (iVar1 == -1) {
    return false;
  }
  iVar1 = std::codecvt<char,char,_Mbstatet>::unshift
                    ((codecvt<char,char,_Mbstatet> *)in_ECX[0xe],(_Mbstatet *)(in_ECX + 0x10),
                     local_28,(char *)&local_8,&local_2c);
  if (iVar1 == 0) {
    *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  }
  else if (iVar1 != 1) {
    if (iVar1 == 3) {
      *(undefined1 *)((int)in_ECX + 0x3d) = 0;
      return true;
    }
    return false;
  }
  _Count = (int)local_2c - (int)local_28;
  if ((_Count == 0) || (sVar2 = fwrite(local_28,1,_Count,(FILE *)in_ECX[0x13]), _Count == sVar2)) {
    return *(char *)((int)in_ECX + 0x3d) == '\0';
  }
  return false;
}


// rea decompile_all
// name: FUN_004d8540
// address: 0x4d8540
// body: available
// range: 0x4d8540-0x4d8720 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d8540(void *param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint uVar5;
  DWORD local_10;
  DWORD local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  memset(param_1,0,0x17fa);
  *param_2 = 0xffffffff;
  *param_3 = 0;
  while( true ) {
    uVar1 = in_ECX[8];
    *param_3 = 0;
    uVar4 = (in_ECX[9] - 0x19) % 0xbfd80;
    uVar5 = ((in_ECX[9] - 0x19) / 0xbfd80) * 0x80;
    if (0x80 < uVar4) {
      uVar5 = uVar5 + (uVar4 - 0x80) / 0x17fa;
    }
    if (uVar5 <= uVar1) {
      *param_3 = 1;
      return 1;
    }
    uVar4 = uVar1 >> 7;
    if (in_ECX[0x12] != uVar4) {
      DVar2 = SetFilePointer((HANDLE)*in_ECX,uVar4 * 0xbfd80 + 0x19,(PLONG)0x0,0);
      if (DVar2 == 0xffffffff) {
        in_ECX[10] = 10;
        return 0;
      }
      local_c = 0;
      BVar3 = ReadFile((HANDLE)*in_ECX,in_ECX + 0x13,0x80,&local_c,(LPOVERLAPPED)0x0);
      if ((BVar3 == 0) || (local_c != 0x80)) {
        in_ECX[10] = 5;
        return 0;
      }
      in_ECX[0x12] = uVar4;
    }
    if (*param_3 != 0) {
      return 1;
    }
    if (*(char *)((uVar1 & 0x7f) + 0x4c + (int)in_ECX) == '\x01') break;
    in_ECX[8] = in_ECX[8] + 1;
  }
  DVar2 = SetFilePointer((HANDLE)*in_ECX,(uVar1 & 0x7f) * 0x17fa + 0x99 + uVar4 * 0xbfd80,(PLONG)0x0
                         ,0);
  if (DVar2 == 0xffffffff) {
    in_ECX[10] = 10;
    return 0;
  }
  local_10 = 0;
  BVar3 = ReadFile((HANDLE)*in_ECX,param_1,0x17fa,&local_10,(LPOVERLAPPED)0x0);
  if ((BVar3 == 0) || (local_10 != 0x17fa)) {
    in_ECX[10] = 5;
    return 0;
  }
  *param_2 = in_ECX[8];
  in_ECX[8] = in_ECX[8] + 1;
  return 1;
}


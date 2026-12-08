// rea decompile_all
// name: FUN_004d8de0
// address: 0x4d8de0
// body: available
// range: 0x4d8de0-0x4d8f7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004d8de0(int param_1,int param_2)

{
  int *lpBuffer;
  int iVar1;
  BOOL BVar2;
  DWORD DVar3;
  int *in_ECX;
  uint uVar4;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == 0) {
    in_ECX[10] = 0xb;
    return 0;
  }
  iVar1 = FUN_00437c40(in_ECX + 0xb,param_1);
  if (iVar1 == 0) {
    in_ECX[10] = 0xc;
    return 0;
  }
  in_ECX[0xe] = param_2;
  iVar1 = FUN_00437c10(param_1,0xc0000000,0,0,3,0x20,0);
  *in_ECX = iVar1;
  if (iVar1 == -1) {
    local_c = 0;
    iVar1 = FUN_00437b80(param_1,&local_c);
    if (iVar1 != 0) {
      if ((local_c & 0x11) != 0) {
        in_ECX[10] = 8;
        return 0;
      }
      uVar4 = 0;
      do {
        Sleep(100);
        iVar1 = FUN_00437c10(param_1,0xc0000000,0,0,3,0x20,0);
        *in_ECX = iVar1;
        if (iVar1 != -1) goto LAB_004d8ecb;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x32);
    }
    in_ECX[10] = 1;
  }
  else {
LAB_004d8ecb:
    local_10 = 0;
    lpBuffer = in_ECX + 1;
    *lpBuffer = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[4] = 0;
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    *(undefined1 *)(in_ECX + 7) = 0;
    BVar2 = ReadFile((HANDLE)*in_ECX,lpBuffer,0x19,&local_10,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      CloseHandle((HANDLE)*in_ECX);
      in_ECX[10] = 5;
    }
    else {
      if ((((local_10 == 0x19) && (*lpBuffer == param_2)) && ((char)in_ECX[7] == '\x01')) &&
         ((in_ECX[4] == 0x17fa && (in_ECX[5] == 0x80)))) {
        DVar3 = GetFileSize((HANDLE)*in_ECX,(LPDWORD)0x0);
        in_ECX[9] = DVar3;
        return 1;
      }
      CloseHandle((HANDLE)*in_ECX);
      in_ECX[10] = 3;
    }
    *in_ECX = -1;
  }
  return 0;
}


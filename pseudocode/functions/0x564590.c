// rea decompile_all
// name: FUN_00564590
// address: 0x564590
// body: available
// range: 0x564590-0x564700 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00564590(int param_1)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  size_t _Count;
  char *local_34;
  char *local_30;
  undefined4 local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  if (param_1 == -1) {
    return 0;
  }
  uVar1 = **(uint **)(in_ECX + 0x20);
  cVar2 = (char)param_1;
  if ((uVar1 != 0) && (uVar1 < **(int **)(in_ECX + 0x30) + uVar1)) {
    pcVar3 = std::basic_streambuf<char,std::char_traits<char>_>::_Pninc(in_ECX);
    *pcVar3 = cVar2;
    return param_1;
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    if ((basic_streambuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0xc) == in_ECX + 0x3c)
    {
      iVar5 = *(int *)(in_ECX + 0x54);
      iVar4 = *(int *)(in_ECX + 0x50);
      **(int **)(in_ECX + 0xc) = iVar4;
      **(int **)(in_ECX + 0x1c) = iVar4;
      **(int **)(in_ECX + 0x2c) = iVar5 - iVar4;
    }
    if (*(codecvt<char,char,_Mbstatet> **)(in_ECX + 0x38) == (codecvt<char,char,_Mbstatet> *)0x0) {
      iVar4 = fputc((int)cVar2,*(FILE **)(in_ECX + 0x4c));
      iVar5 = -1;
      if (iVar4 != -1) {
        iVar5 = param_1;
      }
      return iVar5;
    }
    local_2c = CONCAT31(local_2c._1_3_,cVar2);
    iVar5 = std::codecvt<char,char,_Mbstatet>::out
                      (*(codecvt<char,char,_Mbstatet> **)(in_ECX + 0x38),
                       (_Mbstatet *)(in_ECX + 0x40),(char *)&local_2c,(char *)((int)&local_2c + 1),
                       &local_34,local_28,(char *)&local_8,&local_30);
    if ((iVar5 == 0) || (iVar5 == 1)) {
      _Count = (int)local_30 - (int)local_28;
      if ((_Count != 0) &&
         (sVar6 = fwrite(local_28,1,_Count,*(FILE **)(in_ECX + 0x4c)), _Count != sVar6)) {
        return -1;
      }
      in_ECX[0x3d] = (basic_streambuf<char,std::char_traits<char>_>)0x1;
      if (local_34 != (char *)&local_2c) {
        return param_1;
      }
    }
    else if (iVar5 == 3) {
      cVar2 = FUN_00561ac0(local_2c,*(undefined4 *)(in_ECX + 0x4c));
      iVar5 = -1;
      if (cVar2 != '\0') {
        iVar5 = param_1;
      }
      return iVar5;
    }
  }
  return -1;
}


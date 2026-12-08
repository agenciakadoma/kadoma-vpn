// rea decompile_all
// name: FUN_00565000
// address: 0x565000
// body: available
// range: 0x565000-0x565125 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__int64 FUN_00565000(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  undefined4 unaff_ESI;
  uint _Size;
  uint _Count;
  __int64 _Var5;
  char *local_8;
  
  local_8 = param_1;
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 == 0)))) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
    _Var5 = std::basic_streambuf<char,std::char_traits<char>_>::xsgetn
                      (in_ECX,param_1,CONCAT44(unaff_ESI,param_3));
    return _Var5;
  }
  _Count = param_2;
  if (((void *)**(undefined4 **)(in_ECX + 0x1c) != (void *)0x0) &&
     (uVar1 = **(uint **)(in_ECX + 0x2c), uVar1 != 0)) {
    _Size = param_2;
    if (uVar1 < param_2) {
      _Size = uVar1;
    }
    memcpy(param_1,(void *)**(undefined4 **)(in_ECX + 0x1c),_Size);
    _Count = param_2 - _Size;
    local_8 = param_1 + _Size;
    **(int **)(in_ECX + 0x2c) = **(int **)(in_ECX + 0x2c) - _Size;
    **(int **)(in_ECX + 0x1c) = **(int **)(in_ECX + 0x1c) + _Size;
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    if ((basic_streambuf<char,std::char_traits<char>_> *)**(int **)(in_ECX + 0xc) == in_ECX + 0x3c)
    {
      iVar2 = *(int *)(in_ECX + 0x54);
      iVar3 = *(int *)(in_ECX + 0x50);
      **(int **)(in_ECX + 0xc) = iVar3;
      **(int **)(in_ECX + 0x1c) = iVar3;
      **(int **)(in_ECX + 0x2c) = iVar2 - iVar3;
    }
    while (0xfff < _Count) {
      sVar4 = fread(local_8,1,0xfff,*(FILE **)(in_ECX + 0x4c));
      _Count = _Count - sVar4;
      local_8 = local_8 + sVar4;
      if (sVar4 != 0xfff) {
        return CONCAT44(param_3 - (uint)(param_2 < _Count),param_2 - _Count);
      }
    }
    if (_Count != 0) {
      sVar4 = fread(local_8,1,_Count,*(FILE **)(in_ECX + 0x4c));
      _Count = _Count - sVar4;
    }
  }
  return CONCAT44(param_3 - (uint)(param_2 < _Count),param_2 - _Count);
}


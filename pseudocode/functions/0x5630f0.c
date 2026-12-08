// rea decompile_all
// name: FUN_005630f0
// address: 0x5630f0
// body: available
// range: 0x5630f0-0x563471 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_005630f0(wchar_t *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  _iobuf *p_Var3;
  undefined4 uVar4;
  codecvt_base *this;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  char **ppcVar9;
  uint uVar10;
  int *local_e0;
  undefined1 local_d9;
  int *local_d8;
  basic_streambuf<char,std::char_traits<char>_> *local_d4;
  char **local_d0;
  undefined **local_cc [4];
  undefined **local_bc [14];
  codecvt_base *local_84;
  undefined1 local_7f;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  _iobuf *local_70;
  basic_ios<char,std::char_traits<char>_> local_5c [72];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b6be3;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_5c + 0x58);
  ExceptionList = &local_10;
  local_d0 = (char **)0x0;
  local_d9 = 0;
  local_14 = uVar2;
  memset(local_cc,0,0xb8);
  local_cc[0] = &PTR_010b9b40;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_5c);
  local_8 = 0;
  local_d0 = (char **)0x1;
  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)local_cc,
             (basic_streambuf<char,std::char_traits<char>_> *)local_bc,false);
  local_8 = 1;
  *(undefined ***)((int)local_cc + (int)local_cc[0][1]) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(undefined **)((int)local_cc + (int)(local_cc[0][1] + -4)) = local_cc[0][1] + -0x70;
  local_d4 = (basic_streambuf<char,std::char_traits<char>_> *)local_bc;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (local_d4);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_bc[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  local_74 = 0;
  local_7f = 0;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init
            ((basic_streambuf<char,std::char_traits<char>_> *)local_bc);
  local_70 = (_iobuf *)0x0;
  local_7c = DAT_011792b4;
  local_78 = DAT_011792b8;
  local_84 = (codecvt_base *)0x0;
  local_8 = 3;
  if (7 < *(uint *)(param_1 + 10)) {
    param_1 = *(wchar_t **)param_1;
  }
  p_Var3 = std::_Fiopen(param_1,0x21,0x40);
  if (p_Var3 == (_iobuf *)0x0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)((int)local_cc + (int)local_cc[0][1]),2,
               false);
  }
  else {
    local_74 = 1;
    local_7f = 0;
    std::basic_streambuf<char,std::char_traits<char>_>::_Init
              ((basic_streambuf<char,std::char_traits<char>_> *)local_bc);
    local_d0 = (char **)0x0;
    local_d4 = (basic_streambuf<char,std::char_traits<char>_> *)0x0;
    local_d8 = (int *)0x0;
    get_stream_buffer_pointers(p_Var3,&local_d0,&local_d4,&local_d8);
    std::basic_streambuf<char,std::char_traits<char>_>::_Init
              ((basic_streambuf<char,std::char_traits<char>_> *)local_bc,local_d0,(char **)local_d4,
               local_d8,local_d0,(char **)local_d4,local_d8);
    local_7c = DAT_011792b4;
    local_78 = DAT_011792b8;
    local_84 = (codecvt_base *)0x0;
    local_70 = p_Var3;
    uVar4 = std::basic_streambuf<char,std::char_traits<char>_>::getloc
                      ((basic_streambuf<char,std::char_traits<char>_> *)local_bc);
    local_8 = CONCAT31(local_8._1_3_,4);
    this = (codecvt_base *)FUN_00561d50(uVar4);
    bVar1 = std::codecvt_base::always_noconv(this);
    if (bVar1) {
      local_84 = (codecvt_base *)0x0;
    }
    else {
      local_84 = this;
      std::basic_streambuf<char,std::char_traits<char>_>::_Init
                ((basic_streambuf<char,std::char_traits<char>_> *)local_bc);
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_e0 != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*local_e0 + 8))();
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(1);
      }
    }
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)((int)local_cc + (int)local_cc[0][1]),0,
               false);
  }
  if (local_70 != (_iobuf *)0x0) {
    std::basic_istream<char,std::char_traits<char>_>::seekg
              ((basic_istream<char,std::char_traits<char>_> *)local_cc,0,2);
    puVar6 = (uint *)std::basic_istream<char,std::char_traits<char>_>::tellg
                               ((basic_istream<char,std::char_traits<char>_> *)local_cc);
    uVar10 = puVar6[2] + *puVar6;
    ppcVar9 = (char **)(puVar6[3] + puVar6[1] + (uint)CARRY4(puVar6[2],*puVar6));
    local_d0 = ppcVar9;
    if (ppcVar9 == (char **)0x0) {
      iVar7 = *param_2;
      uVar8 = param_2[1] - iVar7;
      if (uVar10 < uVar8) {
        param_2[1] = iVar7 + uVar10;
      }
      else if (uVar8 < uVar10) {
        if ((uint)(param_2[2] - iVar7) < uVar10) {
          FUN_00561c40(uVar10,&local_d9);
        }
        else {
          iVar7 = (param_2[1] - uVar8) + uVar10;
          FUN_00561d30(param_2[1],iVar7);
          param_2[1] = iVar7;
          ppcVar9 = local_d0;
        }
      }
      if (uVar10 != 0 || ppcVar9 != (char **)0x0) {
        std::basic_istream<char,std::char_traits<char>_>::seekg
                  ((basic_istream<char,std::char_traits<char>_> *)local_cc,0,0);
        std::basic_istream<char,std::char_traits<char>_>::read
                  ((basic_istream<char,std::char_traits<char>_> *)local_cc,(char *)*param_2,
                   CONCAT44(uVar2,ppcVar9));
      }
      local_d9 = 1;
    }
    iVar7 = FUN_005644d0();
    if (iVar7 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)((int)local_cc + (int)local_cc[0][1]),2,
                 false);
    }
  }
  FUN_00562110();
  ExceptionList = local_10;
  return local_d9;
}


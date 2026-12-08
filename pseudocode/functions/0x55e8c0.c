// rea decompile_all
// name: Insert_node
// address: 0x55e8c0
// body: available
// range: 0x55e8c0-0x55eac4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Multiple Matches With Same Base Name
    public: struct std::_Tree_node<unsigned int,void *> * __thiscall std::_Tree_val<struct
   std::_Tree_simple_types<unsigned int> >::_Insert_node(struct std::_Tree_id<struct
   std::_Tree_node<unsigned int,void *> *>,struct std::_Tree_node<unsigned int,void *> * const)
    public: struct std::_Tree_node<struct fuzzer::TracePC::PCTableEntry const *,void *> * __thiscall
   std::_Tree_val<struct std::_Tree_simple_types<struct fuzzer::TracePC::PCTableEntry const *>
   >::_Insert_node(struct std::_Tree_id<struct std::_Tree_node<struct fuzzer::TracePC::PCTableEntry
   const *,void *> *>,struct std::_Tree_node<struct fuzzer::TracePC::PCTableEntry const *,void *> *
   const)
    public: struct std::_Tree_node<class std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >,void *> * __thiscall std::_Tree_val<struct std::_Tree_simple_types<class
   std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > >
   >::_Insert_node(struct std::_Tree_id<struct std::_Tree_node<class std::basic_string<char,struct
   std::char_traits<char>,class std::allocator<char> >,void *> *>,struct std::_Tree_node<class
   std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >,void *> *
   const)
   
   Library: Visual Studio 2019 Release */

int * Insert_node(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  piVar2 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  param_3[1] = (int)param_1;
  if (param_1 == piVar2) {
    *piVar2 = (int)param_3;
    piVar2[1] = (int)param_3;
    piVar2[2] = (int)param_3;
    *(undefined1 *)(param_3 + 3) = 1;
    return param_3;
  }
  if (param_2 == 0) {
    param_1[2] = (int)param_3;
    if (param_1 == (int *)piVar2[2]) {
      piVar2[2] = (int)param_3;
    }
  }
  else {
    *param_1 = (int)param_3;
    if (param_1 == (int *)*piVar2) {
      *piVar2 = (int)param_3;
    }
  }
  cVar1 = *(char *)(param_3[1] + 0xc);
  piVar8 = param_3;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(piVar2[1] + 0xc) = 1;
      return param_3;
    }
    piVar9 = (int *)piVar8[1];
    piVar7 = piVar8 + 1;
    piVar10 = piVar9 + 1;
    iVar5 = *(int *)piVar9[1];
    if (piVar9 == (int *)iVar5) {
      iVar5 = ((int *)piVar9[1])[2];
      if (*(char *)(iVar5 + 0xc) == '\0') goto LAB_0055e9f6;
      piVar3 = (int *)piVar9[2];
      if (piVar8 == piVar3) {
        piVar9[2] = *piVar3;
        if (*(char *)(*piVar3 + 0xd) == '\0') {
          *(int **)(*piVar3 + 4) = piVar9;
        }
        piVar3[1] = *piVar10;
        if (piVar9 == (int *)*(int *)(*in_ECX + 4)) {
          *(int **)(*in_ECX + 4) = piVar3;
          *piVar3 = (int)piVar9;
          *piVar10 = (int)piVar3;
          piVar8 = piVar9;
          piVar9 = piVar3;
          piVar7 = piVar10;
        }
        else {
          piVar8 = (int *)*piVar10;
          if (piVar9 == (int *)*piVar8) {
            *piVar8 = (int)piVar3;
            *piVar3 = (int)piVar9;
            *piVar10 = (int)piVar3;
            piVar8 = piVar9;
            piVar9 = piVar3;
            piVar7 = piVar10;
          }
          else {
            piVar8[2] = (int)piVar3;
            *piVar3 = (int)piVar9;
            *piVar10 = (int)piVar3;
            piVar8 = piVar9;
            piVar9 = piVar3;
            piVar7 = piVar10;
          }
        }
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(undefined1 *)(*(int *)(*piVar7 + 4) + 0xc) = 0;
      piVar7 = *(int **)(*piVar7 + 4);
      piVar10 = (int *)*piVar7;
      *piVar7 = piVar10[2];
      if (*(char *)(piVar10[2] + 0xd) == '\0') {
        *(int **)(piVar10[2] + 4) = piVar7;
      }
      piVar10[1] = piVar7[1];
      if (piVar7 == *(int **)(*in_ECX + 4)) {
        *(int **)(*in_ECX + 4) = piVar10;
        piVar10[2] = (int)piVar7;
      }
      else {
        piVar9 = (int *)piVar7[1];
        if (piVar7 == (int *)piVar9[2]) {
          piVar9[2] = (int)piVar10;
          piVar10[2] = (int)piVar7;
        }
        else {
          *piVar9 = (int)piVar10;
          piVar10[2] = (int)piVar7;
        }
      }
LAB_0055ea9f:
      piVar7[1] = (int)piVar10;
    }
    else {
      if (*(char *)(iVar5 + 0xc) != '\0') {
        piVar3 = (int *)*piVar9;
        piVar6 = piVar9;
        if (piVar8 == piVar3) {
          *piVar9 = piVar3[2];
          if (*(char *)(piVar3[2] + 0xd) == '\0') {
            *(int **)(piVar3[2] + 4) = piVar9;
          }
          piVar3[1] = *piVar10;
          if (piVar9 == *(int **)(*in_ECX + 4)) {
            *(int **)(*in_ECX + 4) = piVar3;
          }
          else {
            puVar4 = (undefined4 *)*piVar10;
            if (piVar9 == (int *)puVar4[2]) {
              puVar4[2] = piVar3;
            }
            else {
              *puVar4 = piVar3;
            }
          }
          piVar3[2] = (int)piVar9;
          *piVar10 = (int)piVar3;
          piVar6 = piVar3;
          piVar8 = piVar9;
          piVar7 = piVar10;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(undefined1 *)(*(int *)(*piVar7 + 4) + 0xc) = 0;
        piVar7 = *(int **)(*piVar7 + 4);
        piVar10 = (int *)piVar7[2];
        piVar7[2] = *piVar10;
        if (*(char *)(*piVar10 + 0xd) == '\0') {
          *(int **)(*piVar10 + 4) = piVar7;
        }
        piVar10[1] = piVar7[1];
        if (piVar7 == *(int **)(*in_ECX + 4)) {
          *(int **)(*in_ECX + 4) = piVar10;
        }
        else {
          piVar9 = (int *)piVar7[1];
          if (piVar7 == (int *)*piVar9) {
            *piVar9 = (int)piVar10;
          }
          else {
            piVar9[2] = (int)piVar10;
          }
        }
        *piVar10 = (int)piVar7;
        goto LAB_0055ea9f;
      }
LAB_0055e9f6:
      *(undefined1 *)(piVar9 + 3) = 1;
      *(undefined1 *)(iVar5 + 0xc) = 1;
      *(undefined1 *)(*(int *)(*piVar7 + 4) + 0xc) = 0;
      piVar8 = *(int **)(*piVar7 + 4);
    }
    cVar1 = *(char *)(piVar8[1] + 0xc);
  } while( true );
}


// rea decompile_all
// name: FUN_00564da0
// address: 0x564da0
// body: available
// range: 0x564da0-0x564fb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x564f87 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

uint FUN_00564da0(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *******pppppppcVar6;
  int in_ECX;
  uint uVar7;
  char *pcVar8;
  byte *local_38;
  char *local_34;
  char *******local_30 [4];
  uint local_20;
  uint local_1c;
  byte local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  char ******local_8;
  
  local_8 = (char ******)0xffffffff;
  puStack_c = &LAB_005b6d0d;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_30 + 0xb);
  uVar4 = **(uint **)(in_ECX + 0x1c);
  if (uVar4 != 0) {
    iVar5 = **(int **)(in_ECX + 0x2c);
    if (uVar4 < iVar5 + uVar4) {
      **(int **)(in_ECX + 0x2c) = iVar5 + -1;
      pbVar1 = (byte *)**(int **)(in_ECX + 0x1c);
      **(int **)(in_ECX + 0x1c) = (int)(pbVar1 + 1);
      return (uint)*pbVar1;
    }
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    ExceptionList = &local_10;
    if (**(int **)(in_ECX + 0xc) == in_ECX + 0x3c) {
      iVar5 = *(int *)(in_ECX + 0x54);
      iVar2 = *(int *)(in_ECX + 0x50);
      **(int **)(in_ECX + 0xc) = iVar2;
      **(int **)(in_ECX + 0x1c) = iVar2;
      **(int **)(in_ECX + 0x2c) = iVar5 - iVar2;
    }
    local_14 = uVar3;
    if (*(int *)(in_ECX + 0x38) != 0) {
      local_20 = 0;
      local_1c = 0xf;
      local_30[0] = (char *******)0x0;
      local_8 = (char ******)0x0;
      iVar5 = fgetc(*(FILE **)(in_ECX + 0x4c));
      do {
        if (iVar5 == -1) {
LAB_00564f5e:
          uVar4 = 0xffffffff;
LAB_00564f61:
          if (0xf < local_1c) {
            uVar7 = local_1c + 1;
            pppppppcVar6 = local_30[0];
            if (0xfff < uVar7) {
              pppppppcVar6 = (char *******)local_30[0][-1];
              uVar7 = local_1c + 0x24;
              if ((char *)0x1f < (char *)((int)local_30[0] + (-4 - (int)pppppppcVar6))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_005951ba(pppppppcVar6,uVar7,uVar3);
          }
          ExceptionList = local_10;
          return uVar4;
        }
        FUN_005647c0(iVar5);
        pppppppcVar6 = (char *******)local_30;
        if (0xf < local_1c) {
          pppppppcVar6 = local_30[0];
        }
        iVar5 = std::codecvt<char,char,_Mbstatet>::in
                          (*(codecvt<char,char,_Mbstatet> **)(in_ECX + 0x38),
                           (_Mbstatet *)(in_ECX + 0x40),(char *)pppppppcVar6,
                           (char *)((int)pppppppcVar6 + local_20),&local_34,(char *)&local_15,
                           (char *)&local_14,(char **)&local_38);
        if ((iVar5 != 0) && (iVar5 != 1)) {
          if (iVar5 == 3) {
            pppppppcVar6 = (char *******)local_30;
            if (0xf < local_1c) {
              pppppppcVar6 = local_30[0];
            }
            uVar4 = (uint)*(char *)pppppppcVar6;
            goto LAB_00564f61;
          }
          goto LAB_00564f5e;
        }
        if (local_38 != &local_15) {
          pppppppcVar6 = (char *******)local_30;
          if (0xf < local_1c) {
            pppppppcVar6 = local_30[0];
          }
          for (pcVar8 = (char *)((int)pppppppcVar6 + (local_20 - (int)local_34)); 0 < (int)pcVar8;
              pcVar8 = pcVar8 + -1) {
            ungetc((int)(pcVar8 + -1)[(int)local_34],*(FILE **)(in_ECX + 0x4c));
          }
          uVar4 = (uint)local_15;
          goto LAB_00564f61;
        }
        pppppppcVar6 = (char *******)local_30;
        if (0xf < local_1c) {
          pppppppcVar6 = local_30[0];
        }
        uVar4 = (int)local_34 - (int)pppppppcVar6;
        if (local_20 < (uint)((int)local_34 - (int)pppppppcVar6)) {
          uVar4 = local_20;
        }
        pppppppcVar6 = (char *******)local_30;
        if (0xf < local_1c) {
          pppppppcVar6 = local_30[0];
        }
        local_20 = local_20 - uVar4;
        memmove(pppppppcVar6,(char *)((int)pppppppcVar6 + uVar4),local_20 + 1);
        iVar5 = fgetc(*(FILE **)(in_ECX + 0x4c));
      } while( true );
    }
    uVar4 = fgetc(*(FILE **)(in_ECX + 0x4c));
    if (uVar4 != 0xffffffff) {
      ExceptionList = local_10;
      return uVar4 & 0xff;
    }
  }
  ExceptionList = local_10;
  return 0xffffffff;
}


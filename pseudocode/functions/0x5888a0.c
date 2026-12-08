// rea decompile_all
// name: FUN_005888a0
// address: 0x5888a0
// body: available
// range: 0x5888a0-0x588bf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_005888a0(int param_1,LPCWSTR param_2)

{
  int **ppiVar1;
  int *piVar2;
  BSTR pOVar3;
  int iVar4;
  LPCWSTR pWVar5;
  int *piVar6;
  int *in_ECX;
  BSTR *ppOVar7;
  _union_2683 local_3c;
  undefined4 *local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  LPCWSTR local_1c;
  BSTR local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005c00b5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    FUN_004a5340(local_14);
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar4 = *in_ECX;
    if (((-1 < iVar4) && (iVar4 = FUN_005883d0(), -1 < iVar4)) &&
       (iVar4 = FUN_00588c00(), -1 < iVar4)) {
      piVar6 = (int *)in_ECX[2];
      if (piVar6 == (int *)0x0) {
        iVar4 = -0x7ff8fab1;
      }
      else {
        local_2c = (undefined4 *)0x0;
        local_8._0_1_ = 0;
        local_8._1_3_ = 0;
        iVar4 = (**(code **)(*piVar6 + 0x2c))(piVar6,&local_2c);
        if (-1 < iVar4) {
          if (local_2c == (undefined4 *)0x0) {
            iVar4 = -0x7ff8fab1;
          }
          else {
            local_24 = (int *)0x0;
            local_8._0_1_ = 1;
            iVar4 = (**(code **)*local_2c)(local_2c,&DAT_010bb18c,&local_24);
            if (-1 < iVar4) {
              if (local_24 == (int *)0x0) {
                iVar4 = -0x7ff8fab1;
              }
              else {
                VariantInit((VARIANTARG *)&local_3c.n2);
                local_28 = 0;
                local_8._0_1_ = 2;
                iVar4 = (**(code **)(*local_24 + 0xc))(local_24,1,&local_3c,&local_28);
                while (iVar4 != 1) {
                  if (iVar4 < 0) {
LAB_00588bef:
                    FUN_004a8390();
                    goto LAB_00588b81;
                  }
                  if (local_3c.n2.vt != 9) {
                    iVar4 = -0x7ff8fab1;
                    goto LAB_00588bef;
                  }
                  local_20 = (int *)0x0;
                  local_8._0_1_ = 3;
                  iVar4 = (*(code *)**(undefined4 **)local_3c._8_4_)
                                    (local_3c._8_4_,&DAT_010bb19c,&local_20);
                  if (iVar4 < 0) {
LAB_00588bd8:
                    FUN_004a5970();
                    FUN_004a8390();
                    goto LAB_00588b81;
                  }
                  local_1c = (LPCWSTR)0x0;
                  local_8._0_1_ = 4;
                  iVar4 = (**(code **)(*local_20 + 0x8c))(local_20,&local_1c);
                  if (iVar4 < 0) {
LAB_00588bc7:
                    if (local_1c != (BSTR)0x0) {
                      SysFreeString(local_1c);
                      local_1c = (LPCWSTR)0x0;
                    }
                    goto LAB_00588bd8;
                  }
                  if (local_1c != (LPCWSTR)0x0) {
                    pWVar5 = (LPCWSTR)lstrcmpW(local_1c,L"Radmin VPN");
                    if (pWVar5 == (LPCWSTR)0x0) {
                      local_8._0_1_ = 5;
                      local_18 = pWVar5;
                      iVar4 = (**(code **)(*local_20 + 0x2c))(local_20,&local_18);
                      if (-1 < iVar4) {
                        if (local_18 != (LPCWSTR)0x0) {
                          if ((param_2 == (LPCWSTR)0x0) ||
                             (iVar4 = lstrcmpiW(local_18,param_2), iVar4 == 0)) {
                            piVar6 = (int *)FUN_00595419(0x10,&DAT_010bba89);
                            if (piVar6 == (int *)0x0) goto LAB_00588bb4;
                            *piVar6 = (int)piVar6;
                            ppiVar1 = (int **)(piVar6 + 2);
                            piVar6[1] = (int)piVar6;
                            ppiVar1[0] = (int *)0x0;
                            ppiVar1[1] = (int *)0x0;
                            piVar6[3] = 0;
                            if (piVar6 == (int *)piVar6[1]) {
                              *piVar6 = param_1 + 4;
                              piVar6[1] = *(int *)(param_1 + 8);
                              if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
                                **(undefined4 **)(param_1 + 8) = piVar6;
                              }
                              *(int **)(param_1 + 8) = piVar6;
                            }
                            *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
                            if ((&local_20 != ppiVar1) && (ppiVar1 != (int **)0x0)) {
                              piVar2 = *ppiVar1;
                              *ppiVar1 = local_20;
                              local_20 = piVar2;
                            }
                            ppOVar7 = (BSTR *)(piVar6 + 3);
                            if ((&local_18 != ppOVar7) && (ppOVar7 != (BSTR *)0x0)) {
                              pOVar3 = *ppOVar7;
                              *ppOVar7 = local_18;
                              local_18 = pOVar3;
                            }
                          }
                          if (local_18 != (BSTR)0x0) {
                            SysFreeString(local_18);
                            local_18 = (BSTR)0x0;
                          }
                          goto LAB_00588b1a;
                        }
LAB_00588bb4:
                        iVar4 = -0x7ff8fff8;
                      }
                      if (local_18 != (BSTR)0x0) {
                        SysFreeString(local_18);
                        local_18 = (BSTR)0x0;
                      }
                      goto LAB_00588bc7;
                    }
LAB_00588b1a:
                    if (local_1c != (BSTR)0x0) {
                      SysFreeString(local_1c);
                      local_1c = (LPCWSTR)0x0;
                    }
                  }
                  FUN_004a5970();
                  FUN_004a8390();
                  VariantInit((VARIANTARG *)&local_3c.n2);
                  local_28 = 0;
                  local_8._0_1_ = 2;
                  iVar4 = (**(code **)(*local_24 + 0xc))(local_24,1,&local_3c,&local_28);
                }
                FUN_004a8390();
                iVar4 = 0;
              }
            }
LAB_00588b81:
            FUN_005881d0();
          }
        }
        FUN_00587de0();
      }
    }
  }
  ExceptionList = local_10;
  return iVar4;
}


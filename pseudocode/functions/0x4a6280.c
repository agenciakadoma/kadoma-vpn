// rea decompile_all
// name: FUN_004a6280
// address: 0x4a6280
// body: available
// range: 0x4a6280-0x4a6460 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4a640d to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004a6280(undefined4 *param_1)

{
  short sVar1;
  undefined4 ****ppppuVar2;
  char cVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *****pppppuVar8;
  undefined1 local_5c [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_44;
  uint local_40;
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_3c [4];
  undefined4 local_38;
  undefined4 *local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined **local_24;
  undefined4 *****pppppuStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a6e4f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_3c + 0x38);
  ExceptionList = &local_10;
  local_58 = param_1;
  local_34 = param_1;
  *param_1 = 0;
  *param_1 = shared_null_exref;
  local_38 = 1;
  local_30 = 0;
  local_28 = 0;
  FUN_005880c0(local_14);
  local_8 = 1;
  pppppuStack_20 = (undefined4 *****)0x0;
  uStack_1c = 0;
  uStack_18 = 0;
  local_24 = FamRT::TSmallList0<rvpn::SFirewallRule>::vftable;
  FUN_0052db90();
  uStack_18 = 0;
  local_24 = FamRT::TSmallList1<rvpn::SFirewallRule>::vftable;
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar4 = FUN_005888a0(&local_24,0);
  if (-1 < iVar4) {
    for (pppppuVar8 = pppppuStack_20;
        ((pppppuVar8 != (undefined4 *****)0x0 && ((undefined4 ******)pppppuVar8 != &pppppuStack_20))
        && (pppppuVar8 != (undefined4 *****)0xfffffff8)); pppppuVar8 = (undefined4 *****)*pppppuVar8
        ) {
      cVar3 = FUN_00588c20();
      if (cVar3 != '\0') {
        ppppuVar2 = pppppuVar8[3];
        local_54 = 0;
        local_44 = 0;
        local_40 = 7;
        ppppuVar5 = ppppuVar2;
        do {
          sVar1 = *(short *)ppppuVar5;
          ppppuVar5 = (undefined4 ****)((int)ppppuVar5 + 2);
        } while (sVar1 != 0);
        FUN_004958c0(ppppuVar2,(int)ppppuVar5 - (int)((int)ppppuVar2 + 2) >> 1);
        local_8._0_1_ = 3;
        uVar6 = QString::fromStdWString(local_3c);
        local_8._0_1_ = 4;
        FUN_004a6e90(local_5c,uVar6);
        QString::~QString((QString *)local_3c);
        local_8 = CONCAT31(local_8._1_3_,2);
        if (7 < local_40) {
          uVar7 = local_40 * 2 + 2;
          iVar4 = local_54;
          if (0xfff < uVar7) {
            iVar4 = *(int *)(local_54 + -4);
            uVar7 = local_40 * 2 + 0x25;
            if (0x1f < (local_54 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_005951ba(iVar4,uVar7);
        }
      }
      if (pppppuVar8 == (undefined4 *****)0x0) break;
    }
  }
  FUN_004a5340();
  uStack_18 = 0;
  local_24 = FamRT::TSmallList0<rvpn::SFirewallRule>::vftable;
  FUN_004a5340();
  FUN_0052dba0();
  FUN_00588130();
  ExceptionList = local_10;
  return local_34;
}


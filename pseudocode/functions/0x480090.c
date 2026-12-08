// rea decompile_all
// name: FUN_00480090
// address: 0x480090
// body: available
// range: 0x480090-0x4802d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00480090(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_14;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (0x20 < (int)param_2 - (int)param_1 >> 2) {
    do {
      if (param_3 < 1) {
        uVar5 = (int)param_2 - (int)param_1 >> 2;
        iVar8 = (int)param_2 - (int)param_1 >> 3;
        if (0 < iVar8) {
          local_c = (int)(uVar5 - 1) >> 1;
          do {
            iVar1 = param_1[iVar8 + -1];
            iVar8 = iVar8 + -1;
            iVar6 = iVar8;
            iVar7 = iVar8;
            if (iVar8 < local_c) {
              do {
                iVar7 = (param_1[iVar6 * 2 + 1] <= param_1[iVar6 * 2 + 2]) + 1 + iVar6 * 2;
                param_1[iVar6] = param_1[iVar7];
                iVar6 = iVar7;
              } while (iVar7 < local_c);
            }
            if ((iVar7 == local_c) && ((uVar5 & 1) == 0)) {
              param_1[iVar7] = param_1[uVar5 - 1];
              iVar7 = uVar5 - 1;
            }
            while (iVar8 < iVar7) {
              iVar6 = iVar7 + -1 >> 1;
              if (iVar1 <= param_1[iVar6]) break;
              param_1[iVar7] = param_1[iVar6];
              iVar7 = iVar6;
            }
            param_1[iVar7] = iVar1;
          } while (0 < iVar8);
        }
        if ((int)uVar5 < 2) {
          return;
        }
        do {
          if (7 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU)) {
            local_10 = (int *)param_2[-1];
            param_2[-1] = *param_1;
            FUN_0047ffd0(param_1,0);
          }
          param_2 = param_2 + -1;
        } while (7 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU));
        return;
      }
      FUN_0047fe30(&local_14);
      piVar2 = local_10;
      piVar3 = local_14;
      param_3 = (param_3 >> 1) + (param_3 >> 2);
      if ((int)((int)local_14 - (int)param_1 & 0xfffffffcU) <
          (int)((int)param_2 - (int)local_10 & 0xfffffffcU)) {
        FUN_00480090(param_1);
        param_1 = piVar2;
      }
      else {
        FUN_00480090(local_10);
        param_2 = piVar3;
      }
    } while (0x80 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU));
  }
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar2 = piVar3 + 1, piVar2 != param_2) {
      iVar8 = *piVar2;
      piVar4 = piVar2;
      if (iVar8 < *param_1) {
        for (; param_1 != piVar4; piVar4 = piVar4 + -1) {
          *piVar4 = piVar4[-1];
        }
        *param_1 = iVar8;
        piVar3 = piVar2;
      }
      else {
        iVar1 = *piVar3;
        piVar3 = piVar2;
        while (iVar8 < iVar1) {
          *piVar3 = iVar1;
          iVar1 = piVar3[-2];
          piVar3 = piVar3 + -1;
        }
        *piVar3 = iVar8;
        piVar3 = piVar2;
      }
    }
  }
  return;
}


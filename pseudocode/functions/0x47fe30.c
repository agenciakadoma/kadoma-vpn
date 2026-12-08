// rea decompile_all
// name: FUN_0047fe30
// address: 0x47fe30
// body: available
// range: 0x47fe30-0x47ffc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047fe30(uint *param_1,int *param_2,int *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_10;
  int *local_c;
  
  piVar6 = param_2 + ((int)param_3 - (int)param_2 >> 3);
  FUN_0047fce0(param_2,piVar6,param_3 + -1,param_4);
  piVar3 = piVar6 + 1;
  if (param_2 < piVar6) {
    iVar2 = *piVar6;
    do {
      iVar1 = piVar6[-1];
      if ((iVar1 < iVar2) || (iVar2 < iVar1)) break;
      piVar6 = piVar6 + -1;
      iVar2 = iVar1;
    } while (param_2 < piVar6);
  }
  if (piVar3 < param_3) {
    do {
      if ((*piVar3 < *piVar6) || (*piVar6 < *piVar3)) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 < param_3);
  }
  piVar4 = piVar3;
  piVar7 = piVar6;
LAB_0047fec1:
  local_10 = piVar6;
  do {
    local_c = piVar3;
LAB_0047fec7:
    piVar5 = piVar4;
    if (piVar3 < param_3) {
      do {
        iVar2 = *piVar3;
        piVar5 = piVar4;
        if (iVar2 <= *piVar7) {
          if (iVar2 < *piVar7) break;
          piVar5 = piVar4 + 1;
          if (piVar4 != piVar3) {
            iVar1 = *piVar4;
            *piVar4 = iVar2;
            *piVar3 = iVar1;
          }
        }
        piVar3 = piVar3 + 1;
        piVar4 = piVar5;
      } while (piVar3 < param_3);
      piVar6 = local_10;
      local_c = piVar3;
    }
    piVar4 = piVar6;
    if (param_2 < piVar6) {
      do {
        piVar4 = piVar4 + -1;
        if (*piVar7 <= *piVar4) {
          if (*piVar7 < *piVar4) break;
          piVar7 = piVar7 + -1;
          if (piVar7 != piVar4) {
            iVar2 = *piVar7;
            *piVar7 = *piVar4;
            *piVar4 = iVar2;
          }
        }
        piVar6 = piVar6 + -1;
      } while (param_2 < piVar6);
      piVar3 = local_c;
      local_10 = piVar6;
    }
    if (piVar6 != param_2) {
      piVar6 = piVar6 + -1;
      if (piVar3 != param_3) {
        iVar2 = *piVar3;
        *piVar3 = *piVar6;
        piVar3 = piVar3 + 1;
        *piVar6 = iVar2;
        piVar4 = piVar5;
        goto LAB_0047fec1;
      }
      piVar7 = piVar7 + -1;
      local_10 = piVar6;
      if (piVar6 == piVar7) {
        piVar4 = piVar5 + -1;
        iVar2 = *piVar7;
        *piVar7 = piVar5[-1];
        *piVar4 = iVar2;
      }
      else {
        piVar4 = piVar5 + -1;
        iVar2 = *piVar6;
        *piVar6 = *piVar7;
        *piVar7 = iVar2;
        *piVar7 = *piVar4;
        *piVar4 = iVar2;
      }
      goto LAB_0047fec7;
    }
    if (piVar3 == param_3) {
      param_1[1] = (uint)piVar5;
      *param_1 = (uint)piVar7;
      return;
    }
    if (piVar5 != piVar3) {
      iVar2 = *piVar7;
      *piVar7 = *piVar5;
      *piVar5 = iVar2;
    }
    piVar4 = piVar5 + 1;
    iVar2 = *piVar7;
    *piVar7 = *piVar3;
    piVar7 = piVar7 + 1;
    *piVar3 = iVar2;
    piVar3 = piVar3 + 1;
  } while( true );
}


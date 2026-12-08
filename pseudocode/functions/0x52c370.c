// rea decompile_all
// name: FUN_0052c370
// address: 0x52c370
// body: available
// range: 0x52c370-0x52c488 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0052c370(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  
  piVar6 = (int *)(param_1 + 0x168);
  local_8 = 0xc;
  do {
    iVar4 = *piVar6;
    if (param_2 <= iVar4) {
      iVar5 = iVar4;
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 8 + iVar5 * 0x14);
        *piVar6 = iVar4;
        if (iVar5 == param_2) break;
        iVar5 = iVar4;
      } while (param_2 <= iVar4);
    }
    if (iVar4 < 0) {
      piVar6[-1] = -1;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0xc + iVar4 * 0x14) = 0xffffffff;
    }
    piVar6 = piVar6 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar4 = param_3 + -1;
  do {
    iVar5 = iVar4;
    if (iVar5 <= param_2) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x50);
    piVar6 = (int *)(iVar4 + iVar5 * 0x14);
    bVar2 = *(byte *)((int)piVar6 + 0x11);
    if (((*(byte *)(iVar4 + 0x11 + iVar5 * 0x14) & 8) == 0) || (iVar3 = piVar6[2], param_2 <= iVar3)
       ) {
LAB_0052c441:
      if (param_4 == 0) goto LAB_0052c448;
    }
    else {
      pbVar1 = (byte *)(iVar4 + 0x11 + iVar3 * 0x14);
      *pbVar1 = *pbVar1 & 0xe3;
      iVar4 = FUN_0052a2a0(param_1,param_2);
      if (iVar4 == 0) goto LAB_0052c441;
      FUN_0052a390(param_1,iVar4,iVar3);
LAB_0052c448:
      if (((*(byte *)((int)piVar6 + 0x11) & 8) != 0) && (*piVar6 == piVar6[1])) {
        *(undefined1 *)(piVar6 + 4) = 0x44;
      }
      *(byte *)((int)piVar6 + 0x11) = *(byte *)((int)piVar6 + 0x11) & 0xe3;
    }
    if (((param_4 != 1) || ((bVar2 & 8) == 0)) || (iVar4 = piVar6[2], piVar6[2] <= param_2)) {
      iVar4 = iVar5 + -1;
    }
  } while( true );
}


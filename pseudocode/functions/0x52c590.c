// rea decompile_all
// name: FUN_0052c590
// address: 0x52c590
// body: available
// range: 0x52c590-0x52c653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0052c590(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_2 + 8);
  uVar7 = *(uint *)(param_2 + 0xc);
  iVar4 = *param_1;
  uVar5 = param_1[1];
  cVar1 = *(char *)(iVar4 + uVar6);
  if (uVar6 < uVar5) {
    do {
      if (*(char *)(iVar4 + uVar6) != cVar1) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
    for (; (uVar6 < uVar5 && (*(char *)(iVar4 + uVar6) == ' ')); uVar6 = uVar6 + 1) {
    }
  }
  if (uVar6 < uVar7) {
    pcVar3 = (char *)((uVar7 - 1) + iVar4);
    do {
      if (*pcVar3 != ' ') break;
      uVar7 = uVar7 - 1;
      pcVar3 = pcVar3 + -1;
    } while (uVar6 < uVar7);
  }
  iVar4 = FUN_00526030(param_1,iVar4 + uVar6,uVar7 - uVar6,0,param_3,param_4);
  if (-1 < iVar4) {
    uVar5 = uVar6;
    if (uVar6 < uVar7) {
      while (((cVar2 = *(char *)(*param_1 + uVar5), cVar2 != ' ' && (cVar2 != '\t')) &&
             (cVar2 != '\v'))) {
        if ((cVar2 == '\f') || (uVar5 = uVar5 + 1, uVar7 <= uVar5)) break;
      }
    }
    iVar4 = FUN_00526030(param_1,*param_1 + uVar6,uVar5 - uVar6,0,param_3 + 0x10,param_5);
    if (-1 < iVar4) {
      *(char *)(param_3 + 0x20) = cVar1;
    }
  }
  return;
}


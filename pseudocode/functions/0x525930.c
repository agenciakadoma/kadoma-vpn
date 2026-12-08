// rea decompile_all
// name: FUN_00525930
// address: 0x525930
// body: available
// range: 0x525930-0x525a70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00525930(int *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int local_8;
  
  piVar4 = param_1;
  param_1 = (int *)0x0;
  local_8 = *(int *)(piVar4[0x14] + param_2 * 0x14);
  piVar1 = (int *)(piVar4[0x14] + param_2 * 0x14);
  uVar8 = piVar1[1];
  if (local_8 != 0) {
    do {
      cVar3 = *(char *)(*piVar4 + -1 + local_8);
      uVar5 = (uint)cVar3;
      if (((((uVar5 < 0x41) || (0x5a < uVar5)) && ((uVar5 < 0x61 || (0x7a < uVar5)))) &&
          ((uVar5 < 0x30 || (0x39 < uVar5)))) &&
         ((cVar3 == '\0' || (pcVar6 = strchr(".-_+",uVar5), pcVar6 == (char *)0x0)))) break;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (uVar8 < (uint)piVar4[1]) {
    do {
      uVar5 = (uint)*(char *)(uVar8 + *piVar4);
      if ((((uVar5 < 0x41) || (0x5a < uVar5)) && ((uVar5 < 0x61 || (0x7a < uVar5)))) &&
         ((uVar5 < 0x30 || (0x39 < uVar5)))) {
        if (*(char *)(uVar8 + *piVar4) == '\0') break;
        pcVar6 = strchr(".-_",uVar5);
        if (pcVar6 == (char *)0x0) break;
      }
      pcVar6 = (char *)(*piVar4 + uVar8);
      uVar8 = uVar8 + 1;
      iVar7 = (int)param_1 + 1;
      if (*pcVar6 != '.') {
        iVar7 = (int)param_1;
      }
      param_1 = (int *)iVar7;
    } while (uVar8 < (uint)piVar4[1]);
  }
  cVar3 = *(char *)(*piVar4 + -1 + uVar8);
  if (cVar3 == '.') {
    param_1 = (int *)((int)param_1 + -1);
    uVar8 = uVar8 - 1;
  }
  else {
    if (cVar3 == '-') {
      return;
    }
    if (cVar3 == '_') {
      return;
    }
  }
  if ((*(char *)(*piVar4 + -1 + uVar8) != '@') && (param_1 != (int *)0x0)) {
    iVar7 = param_2 + 1;
    puVar2 = (uint *)(piVar4[0x14] + iVar7 * 0x14);
    if (*(char *)(piVar4[0x14] + 0x10 + iVar7 * 0x14) == 'D') {
      *piVar1 = local_8;
      piVar1[1] = local_8;
      *(char *)(puVar2 + 4) = (char)piVar1[4];
      *puVar2 = uVar8;
      puVar2[1] = uVar8;
      FUN_0052c2f0(piVar4,0,param_2,iVar7);
    }
  }
  return;
}


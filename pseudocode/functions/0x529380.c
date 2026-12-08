// rea decompile_all
// name: FUN_00529380
// address: 0x529380
// body: available
// range: 0x529380-0x5294b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00529380(int *param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,int *param_7
            ,uint *param_8,uint *param_9)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_c;
  int local_8;
  
  local_c = 0;
  iVar7 = 0;
  uVar9 = 0;
  local_8 = 0;
  if (*(char *)(param_4 + *param_1) != '[') {
    return 0;
  }
  uVar8 = param_4 + 1;
  do {
    uVar3 = *(uint *)(param_2 + 4 + iVar7 * 8);
    while (uVar8 < uVar3) {
      pcVar6 = (char *)(*param_1 + uVar8);
      cVar1 = *pcVar6;
      if (cVar1 == '\\') {
        if (((uint)param_1[1] <= uVar8 + 1) ||
           ((((((bVar2 = pcVar6[1], bVar2 < 0x21 || (0x2f < bVar2)) &&
               ((bVar2 < 0x3a || (0x40 < bVar2)))) && ((bVar2 < 0x5b || (0x60 < bVar2)))) &&
             ((bVar2 < 0x7b || (0x7e < bVar2)))) && ((bVar2 != 0xd && (bVar2 != 10))))))
        goto LAB_00529422;
        if (uVar9 == 0) {
          *param_6 = iVar7;
          local_c = uVar8;
        }
        uVar8 = uVar8 + 2;
        uVar9 = uVar8;
      }
      else {
        if (cVar1 == '[') {
          return 0;
        }
        if (cVar1 == ']') {
          if (local_c < uVar9) {
            *param_8 = local_c;
            *param_9 = uVar9;
            *param_5 = uVar8 + 1;
            *param_7 = iVar7;
            return 1;
          }
          return 0;
        }
LAB_00529422:
        uVar4 = FUN_005274e0(pcVar6,param_1[1] - uVar8,&param_4);
        iVar5 = FUN_00529d10(uVar4);
        if (iVar5 == 0) {
          if (uVar9 == 0) {
            *param_6 = iVar7;
            local_c = uVar8;
          }
          uVar9 = param_4 + uVar8;
        }
        uVar8 = uVar8 + param_4;
      }
      local_8 = local_8 + 1;
      if (999 < local_8) {
        return 0;
      }
    }
    iVar7 = iVar7 + 1;
    local_8 = local_8 + 1;
    if (param_3 <= iVar7) {
      return 0;
    }
    uVar8 = *(uint *)(param_2 + iVar7 * 8);
  } while( true );
}


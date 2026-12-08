// rea decompile_all
// name: FUN_00527fb0
// address: 0x527fb0
// body: available
// range: 0x527fb0-0x528189 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00527fb0(int *param_1,int param_2,int param_3,uint param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8,int param_9,int *param_10)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_10;
  uint local_c;
  
  uVar2 = *(uint *)(param_2 + 4);
  bVar3 = true;
  local_10 = 0;
  local_c = param_4;
  if (param_4 < uVar2) {
    do {
      if (*(char *)(*param_1 + local_c) != '`') {
        bVar4 = true;
        if (*(char *)(*param_1 + local_c) == ' ') goto LAB_00528003;
        break;
      }
      local_c = local_c + 1;
    } while (local_c < uVar2);
  }
  bVar4 = false;
LAB_00528003:
  *param_6 = local_c;
  uVar6 = local_c - param_4;
  if (uVar6 < 0x21) {
    uVar10 = *(uint *)(param_9 + -4 + uVar6 * 4);
    iVar11 = 0;
    if ((uVar10 < *(uint *)(param_2 + -4 + param_3 * 8)) &&
       ((*param_10 == 0 || (local_c <= uVar10)))) {
      uVar7 = local_c;
      uVar10 = uVar2;
LAB_00528046:
      do {
        uVar8 = uVar7;
        if (uVar7 < uVar10) {
          do {
            pcVar1 = (char *)(*param_1 + uVar7);
            if (*pcVar1 == '`') break;
            uVar7 = uVar7 + 1;
            bVar5 = false;
            if (*pcVar1 == ' ') {
              bVar5 = bVar3;
            }
            bVar3 = bVar5;
          } while (uVar7 < uVar10);
          uVar8 = uVar7;
          iVar11 = local_10;
        }
        uVar7 = uVar8;
        if (uVar8 < uVar10) {
          do {
            if (*(char *)(*param_1 + uVar7) != '`') break;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar10);
        }
        uVar9 = uVar7 - uVar8;
        if (uVar9 == uVar6) {
          uVar6 = *(uint *)(param_2 + iVar11 * 8);
          if ((uVar6 < uVar8) && (*(char *)(*param_1 + -1 + uVar8) == ' ')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if (((bVar3) || ((!bVar4 && (local_c != uVar2)))) || ((!bVar5 && (uVar8 != uVar6))))
          goto LAB_00528167;
          if (bVar4) {
            local_c = local_c + 1;
          }
          else {
            local_c = *(uint *)(param_2 + 8);
          }
          if (bVar5) {
            uVar8 = uVar8 - 1;
            goto LAB_00528167;
          }
          uVar8 = *(uint *)(param_2 + -4 + iVar11 * 8);
          if ((uint)param_1[1] <= uVar8) goto LAB_00528167;
          goto LAB_00528155;
        }
        if (uVar9 != 0) {
          bVar3 = false;
          if ((uVar9 < 0x20) && (*(uint *)(param_9 + -4 + uVar9 * 4) < uVar8)) {
            *(uint *)(param_9 + -4 + uVar9 * 4) = uVar8;
            iVar11 = local_10;
          }
        }
      } while (uVar7 < uVar10);
      iVar11 = iVar11 + 1;
      if (iVar11 < param_3) {
        uVar10 = ((uint *)(param_2 + 4))[iVar11 * 2];
        uVar7 = *(uint *)(param_2 + iVar11 * 8);
        local_10 = iVar11;
        goto LAB_00528046;
      }
      *param_10 = 1;
    }
  }
  return 0;
  while (uVar8 = uVar8 + 1, uVar8 < (uint)param_1[1]) {
LAB_00528155:
    if ((*(char *)(*param_1 + uVar8) != ' ') && (*(char *)(*param_1 + uVar8) != '\t')) break;
  }
LAB_00528167:
  *param_5 = param_4;
  *param_6 = local_c;
  *param_7 = uVar8;
  *param_8 = uVar7;
  return 1;
}


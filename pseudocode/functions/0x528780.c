// rea decompile_all
// name: FUN_00528780
// address: 0x528780
// body: available
// range: 0x528780-0x528ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00528780(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar9 = param_2 + 1;
  local_10 = 0;
  iVar5 = 0;
  do {
    uVar11 = *(uint *)((int)&DAT_010ac740 + iVar5) & 0xff;
    if (uVar11 + uVar9 <= (uint)param_1[1]) {
      uVar3 = 0;
      if (uVar11 == 0) {
        return 1;
      }
      local_14 = *(int *)((int)&PTR_DAT_010ac73c + iVar5);
      pcVar10 = (char *)(*param_1 + uVar9);
      while( true ) {
        cVar4 = *(char *)(local_14 + uVar3);
        cVar7 = *pcVar10;
        cVar8 = cVar7 + -0x20;
        if (0x19 < (byte)(cVar7 + 0x9fU)) {
          cVar8 = cVar7;
        }
        cVar7 = cVar4 + -0x20;
        if (0x19 < (byte)(cVar4 + 0x9fU)) {
          cVar7 = cVar4;
        }
        if (cVar8 != cVar7) break;
        uVar3 = uVar3 + 1;
        pcVar10 = pcVar10 + 1;
        if (uVar11 <= uVar3) {
          return 1;
        }
      }
    }
    local_10 = local_10 + 1;
    iVar5 = local_10 * 8;
  } while ((&PTR_DAT_010ac73c)[local_10 * 2] != (undefined *)0x0);
  uVar11 = param_1[1];
  if ((((param_2 + 4 < uVar11) && (iVar5 = *param_1, *(char *)(iVar5 + uVar9) == '!')) &&
      (*(char *)(iVar5 + 1 + uVar9) == '-')) && (*(char *)(iVar5 + 2 + uVar9) == '-')) {
    return 2;
  }
  local_c = uVar11;
  local_8 = uVar9;
  if (uVar9 < uVar11) {
    pcVar10 = (char *)(*param_1 + uVar9);
    if (*pcVar10 == '?') {
      return 3;
    }
    if (*pcVar10 == '!') {
      if ((param_2 + 2 < uVar11) && ((byte)pcVar10[1] < 0x80)) {
        return 4;
      }
      if ((param_2 + 9 < uVar11) && (iVar5 = FUN_00525db0(pcVar10,"![CDATA[",8), iVar5 != 0)) {
        return 5;
      }
    }
  }
  if (param_2 + 2 < uVar11) {
    local_14 = *param_1;
    bVar1 = *(byte *)(local_14 + uVar9);
    if ((((0x40 < bVar1) && (bVar1 < 0x5b)) || ((0x60 < bVar1 && (bVar1 < 0x7b)))) ||
       ((bVar1 == 0x2f &&
        (((bVar2 = *(byte *)(local_14 + 1 + uVar9), 0x40 < bVar2 && (bVar2 < 0x5b)) ||
         ((byte)(bVar2 + 0x9f) < 0x1a)))))) {
      if (bVar1 != 0x2f) {
        uVar9 = param_2;
      }
      uVar9 = uVar9 + 1;
      cVar4 = *(char *)(local_14 + uVar9);
      pcVar10 = &DAT_0111e384 + cVar4 * 4;
      if (0x19 < (byte)(cVar4 + 0xbfU)) {
        pcVar10 = s_shadowBlurRadius_0111e301 + cVar4 * 4 + 3;
      }
      local_10 = 0;
      local_20 = *(int **)pcVar10;
      local_8 = uVar9;
      if (*local_20 != 0) {
        piVar6 = local_20;
        do {
          local_18 = piVar6[1] & 0xff;
          local_24 = local_18 + uVar9;
          if (local_24 <= uVar11) {
            uVar3 = 0;
            uVar11 = local_c;
            if (local_18 == 0) {
LAB_00528a5e:
              if (((local_c <= local_24) || (cVar4 = *(char *)(local_14 + local_24), cVar4 == ' '))
                 || ((((cVar4 == '\t' || ((cVar4 == '\r' || (cVar4 == '\n')))) || (cVar4 == '>')) ||
                     (((local_24 + 1 < local_c && (cVar4 == '/')) &&
                      (*(char *)(local_14 + 1 + local_24) == '>')))))) {
                return 6;
              }
              break;
            }
            pcVar10 = (char *)*piVar6;
            local_1c = local_14 - (int)pcVar10;
            while( true ) {
              cVar4 = *pcVar10;
              cVar7 = pcVar10[local_1c + uVar9];
              cVar8 = cVar4 + -0x20;
              if (0x19 < (byte)(cVar4 + 0x9fU)) {
                cVar8 = cVar4;
              }
              cVar4 = cVar7 + -0x20;
              if (0x19 < (byte)(cVar7 + 0x9fU)) {
                cVar4 = cVar7;
              }
              if (cVar4 != cVar8) break;
              uVar3 = uVar3 + 1;
              pcVar10 = pcVar10 + 1;
              if (local_18 <= uVar3) goto LAB_00528a5e;
            }
          }
          local_10 = local_10 + 1;
          piVar6 = local_20 + local_10 * 2;
        } while (local_20[local_10 * 2] != 0);
      }
    }
  }
  if ((uVar11 <= uVar9 + 1) ||
     (iVar5 = FUN_00528cd0(param_1,0,0,param_2,uVar11,&local_24), iVar5 == 0)) {
    return 0;
  }
  uVar9 = param_1[1];
  if (local_24 < uVar9) {
    do {
      cVar4 = *(char *)(*param_1 + local_24);
      if (((cVar4 != ' ') && (cVar4 != '\t')) && ((cVar4 != '\v' && (cVar4 != '\f')))) break;
      local_24 = local_24 + 1;
    } while (local_24 < uVar9);
    if (((local_24 < uVar9) && (*(char *)(local_24 + *param_1) != '\r')) &&
       (*(char *)(local_24 + *param_1) != '\n')) {
      return 0;
    }
  }
  return 7;
}


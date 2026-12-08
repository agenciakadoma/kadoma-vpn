// rea decompile_all
// name: FUN_0052bda0
// address: 0x52bda0
// body: available
// range: 0x52bda0-0x52c2ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0052bda0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  int *local_8;
  
  local_34 = 0;
  local_30 = 0;
  local_3c = 0;
  local_40 = 0;
  uVar8 = param_1[0x72];
  local_20 = param_2;
  local_8 = param_1;
joined_r0x0052bddc:
  local_14 = uVar8;
  if ((int)local_14 < 0) {
    return 0;
  }
  iVar10 = local_8[0x14];
  local_38 = local_14 * 0x14;
  local_54 = 0;
  local_50 = 0;
  local_10 = (uint *)(iVar10 + local_38);
  local_4c = (void *)0x0;
  local_18 = local_10[3];
  local_48 = 0;
  local_44 = 0;
  puVar12 = (uint *)(iVar10 + local_18 * 0x14);
  local_24 = local_10[2];
  if ((int)local_24 < 0) {
    puVar9 = (uint *)0x0;
    local_1c = (uint *)0x0;
  }
  else {
    puVar9 = (uint *)(iVar10 + local_24 * 0x14);
    local_1c = (uint *)(iVar10 + puVar9[3] * 0x14);
  }
  puVar4 = local_1c;
  uVar7 = *local_10;
  if (uVar7 < local_34) goto code_r0x0052be56;
  goto LAB_0052be65;
code_r0x0052be56:
  local_8 = param_1;
  uVar8 = local_24;
  if (puVar12[1] < local_30) goto joined_r0x0052bddc;
LAB_0052be65:
  if (((uVar7 < local_3c) && (uVar8 = local_24, puVar12[1] < local_40)) ||
     ((uVar7 < local_30 && (uVar8 = local_24, (char)local_10[4] == '[')))) goto joined_r0x0052bddc;
  local_2c = puVar9;
  local_c = puVar12;
  if (((local_8[3] & 0x2000U) == 0) || (uVar8 = local_10[1], uVar8 - uVar7 != 1)) {
    if (puVar9 != (uint *)0x0) goto LAB_0052c0e2;
LAB_0052c03d:
    uVar8 = puVar12[1];
    local_8 = param_1;
    if (uVar8 < (uint)param_1[1]) {
      if (*(char *)(uVar8 + *param_1) == '(') {
        local_28 = 0xffffffff;
        iVar10 = FUN_00528fa0(param_1,local_20,param_3,uVar8,&local_28,&local_54);
        if (iVar10 < 0) {
          return 0xffffffff;
        }
        if (iVar10 != 0) {
          iVar10 = local_18 + 1;
          if (iVar10 < param_1[0x15]) {
            iVar3 = local_8[0x14];
            do {
              iVar1 = iVar3 + iVar10 * 0x14;
              if (local_28 <= *(uint *)(iVar3 + iVar10 * 0x14)) break;
              if (((*(byte *)(iVar1 + 0x11) & 0x14) == 0x14) &&
                 (iVar10 = *(int *)(iVar1 + 0xc), local_28 <= *(uint *)(iVar3 + iVar10 * 0x14))) {
                if (local_44 != 0) {
                  free(local_4c);
                }
                param_1 = local_8;
                puVar12 = local_c;
                goto LAB_0052c178;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < param_1[0x15]);
            puVar12 = local_c;
          }
          puVar12[1] = local_28;
          puVar9 = local_10;
          param_1 = local_8;
          goto LAB_0052c1a9;
        }
      }
    }
LAB_0052c178:
    puVar9 = local_10;
    iVar10 = 0;
    if ((*(byte *)((int)local_10 + 0x11) & 0x20) == 0) {
      iVar10 = FUN_005294c0(param_1,local_20,param_3,*local_10,puVar12[1],&local_54);
    }
    if (iVar10 < 0) {
      return 0xffffffff;
    }
    if (iVar10 == 0) goto LAB_0052c2ca;
  }
  else {
    if (puVar9 == (uint *)0x0) goto LAB_0052c03d;
    if (((((char)puVar9[4] == '[') && (*puVar9 == *local_10 - 1)) && (puVar9[1] - *puVar9 == 1)) &&
       ((local_1c != (uint *)0x0 && ((char)local_1c[4] == ']')))) {
      local_28 = *puVar12;
      if ((*local_1c == *puVar12 + 1) && (local_1c[1] - *local_1c == 1)) {
        puVar11 = (uint *)0x0;
        iVar10 = local_14 + 1;
        if (iVar10 < (int)local_18) {
          puVar6 = (uint *)(param_1[0x14] + iVar10 * 0x14);
          do {
            if ((char)puVar6[4] == '|') {
              puVar11 = puVar6;
              goto LAB_0052bfbb;
            }
            if (((char)puVar6[4] != 'D') && (100 < *puVar6 - uVar8)) goto LAB_0052bfbb;
            iVar10 = iVar10 + 1;
            puVar6 = puVar6 + 5;
          } while (iVar10 < (int)local_18);
LAB_0052bf46:
          uVar7 = local_28;
        }
        else {
LAB_0052bfbb:
          if (puVar11 == (uint *)0x0) goto LAB_0052bf46;
          uVar7 = *puVar11;
        }
        if ((uVar7 != uVar8) && (uVar7 - uVar8 < 0x65)) {
          if (uVar8 < uVar7) {
            do {
              if ((*(char *)(*param_1 + uVar8) == '\r') || (*(char *)(*param_1 + uVar8) == '\n'))
              goto LAB_0052c0e2;
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar7);
          }
          local_8 = param_1;
          if (puVar11 != (uint *)0x0) {
            if (puVar11[1] < local_28) {
              FUN_0052c370(param_1,local_14,iVar10,0);
              FUN_0052c370(local_8,iVar10,local_18,1);
              *(byte *)((int)puVar11 + 0x11) = *(byte *)((int)puVar11 + 0x11) | 0x10;
              local_10[1] = *puVar11;
            }
            else {
              FUN_0052c370(param_1,local_14,local_18,0);
              uVar8 = *puVar11;
              puVar11 = (uint *)0x0;
              *local_c = uVar8;
            }
          }
          uVar8 = *puVar9;
          *(byte *)((int)local_10 + 0x11) = *(byte *)((int)local_10 + 0x11) | 0x14;
          *local_10 = uVar8;
          local_10[3] = local_18;
          local_30 = local_1c[1];
          *(byte *)((int)local_c + 0x11) = *(byte *)((int)local_c + 0x11) | 0x18;
          local_c[1] = local_30;
          local_c[2] = local_14;
          local_34 = *local_10;
          if (puVar11 != (uint *)0x0) {
            FUN_00525780(local_8,local_20,param_3,iVar10 + 1,local_18);
          }
          local_24 = puVar9[2];
          goto LAB_0052c2ca;
        }
      }
    }
LAB_0052c0e2:
    uVar8 = *puVar9;
    uVar7 = puVar12[1];
    if (uVar8 != uVar7) goto LAB_0052c03d;
    if (uVar7 + 1 < *local_1c) {
      local_8 = param_1;
      if ((*(byte *)((int)puVar9 + 0x11) & 0x20) != 0) goto LAB_0052c2ca;
      uVar7 = local_1c[1];
    }
    else {
      local_8 = param_1;
      if ((*(byte *)((int)local_10 + 0x11) & 0x20) != 0) goto LAB_0052c2ca;
      uVar8 = *local_10;
    }
    local_8 = param_1;
    iVar10 = FUN_005294c0(param_1,local_20,param_3,uVar8,uVar7,&local_54);
    if (iVar10 < 0) {
      return 0xffffffff;
    }
    if (iVar10 == 0) goto LAB_0052c2ca;
    puVar12[1] = puVar4[1];
    local_24 = *(uint *)(param_1[0x14] + 8 + local_24 * 0x14);
    puVar9 = local_10;
  }
LAB_0052c1a9:
  *(byte *)((int)puVar9 + 0x11) = *(byte *)((int)puVar9 + 0x11) | 0x14;
  *(byte *)((int)puVar12 + 0x11) = *(byte *)((int)puVar12 + 0x11) | 0x18;
  *(undefined4 *)(local_38 + 0x14 + param_1[0x14]) = local_54;
  *(undefined4 *)(local_38 + 0x18 + param_1[0x14]) = local_50;
  *(void **)(param_1[0x14] + (local_14 + 2) * 0x14) = local_4c;
  if (local_44 != 0) {
    FUN_0052a390(param_1,param_1 + 0x57,local_14 + 2);
  }
  *(undefined4 *)(local_38 + 0x30 + param_1[0x14]) = local_48;
  if ((char)puVar9[4] == '[') {
    local_34 = *puVar9;
    local_30 = puVar12[1];
  }
  else {
    local_40 = puVar12[1];
    local_3c = *puVar9;
  }
  FUN_00525780(param_1,local_20,param_3,local_14 + 1,local_18);
  if ((param_1[3] & 0x40cU) != 0) {
    cVar2 = (char)puVar9[9];
    puVar4 = puVar9;
    while ((puVar11 = puVar4 + 5, cVar2 == 'D' && (puVar11 < puVar12))) {
      cVar2 = (char)puVar4[0xe];
      puVar4 = puVar11;
    }
    cVar2 = (char)puVar4[9];
    puVar12 = puVar12 + -5;
    if (cVar2 == 'D') {
      for (; puVar9 < puVar12; puVar12 = puVar12 + -5) {
      }
    }
    if ((((*(byte *)((int)puVar4 + 0x25) & 0x10) != 0) && (*puVar11 == puVar9[1])) &&
       (cVar2 != '\0')) {
      pcVar5 = strchr("@:.",(int)cVar2);
      if (((pcVar5 != (char *)0x0) && (puVar4[8] == ((int)puVar12 - local_8[0x14]) / 0x14)) &&
         (puVar12[1] == *local_c)) {
        *(byte *)((int)puVar4 + 0x25) = *(byte *)((int)puVar4 + 0x25) & 0xef;
        *(undefined1 *)(puVar4 + 9) = 0x44;
        *(byte *)((int)puVar12 + 0x11) = *(byte *)((int)puVar12 + 0x11) & 0xef;
        *(undefined1 *)(puVar12 + 4) = 0x44;
      }
    }
  }
LAB_0052c2ca:
  uVar8 = local_24;
  param_1 = local_8;
  goto joined_r0x0052bddc;
}


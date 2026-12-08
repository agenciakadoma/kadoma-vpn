// rea decompile_all
// name: FUN_00524b40
// address: 0x524b40
// body: available
// range: 0x524b40-0x525775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00524b40(int *param_1,char *param_2,undefined4 *param_3,short *param_4,ushort *param_5)

{
  uint *puVar1;
  byte *pbVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  char *pcVar13;
  char cVar14;
  int iVar15;
  undefined1 *puVar16;
  char *pcVar17;
  char *local_50;
  char *local_4c;
  int local_48;
  ushort local_44 [2];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  ushort *local_30;
  int local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined8 local_14;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_44 + 0x20);
  iVar10 = param_1[0x82];
  local_30 = param_5;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_24 = 0;
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  local_c = 0;
  local_14 = 0;
  local_28 = param_2;
  local_4c = (char *)0x0;
  local_48 = 0;
  local_3c = FUN_00529f00(param_1,0,param_2,&local_28);
  *(int *)(param_5 + 6) = local_3c;
  puVar1 = (uint *)(param_5 + 2);
  *puVar1 = (uint)local_28;
  iVar6 = param_1[0x7d];
  pcVar17 = local_28;
  if (0 < iVar6) {
    local_40 = 0;
    do {
      uVar8 = *(uint *)(param_5 + 6);
      if (*(char *)(param_1[0x7c] + local_40) == '>') {
        if ((((uint)param_1[0x7f] <= uVar8) || ((char *)param_1[1] <= pcVar17)) ||
           (pcVar17[*param_1] != '>')) break;
        local_28 = pcVar17 + 1;
        local_3c = local_3c + 1;
        iVar6 = FUN_00529f00(param_1,local_3c,local_28,&local_28);
        local_3c = local_3c + iVar6;
        *(int *)(param_5 + 6) = iVar6;
        if (iVar6 != 0) {
          *(int *)(param_5 + 6) = iVar6 + -1;
        }
        *(char **)(param_5 + 2) = local_28;
        pcVar17 = local_28;
      }
      else {
        uVar4 = *(uint *)((char *)(param_1[0x7c] + local_40) + 0x10);
        if (uVar8 < uVar4) break;
        *(uint *)(local_30 + 6) = uVar8 - uVar4;
        param_5 = local_30;
      }
      local_2c = local_2c + 1;
      iVar6 = param_1[0x7d];
      local_40 = local_40 + 0x1c;
    } while (local_2c < iVar6);
    param_5 = local_30;
  }
  if (((((char *)param_1[1] <= pcVar17) || (pcVar17[*param_1] == '\r')) ||
      (pcVar17[*param_1] == '\n')) && (local_2c < iVar6)) {
    pcVar7 = (char *)(param_1[0x7c] + local_2c * 0x1c);
    do {
      if (*pcVar7 == '>') break;
      local_2c = local_2c + 1;
      pcVar7 = pcVar7 + 0x1c;
    } while (local_2c < iVar6);
  }
  local_40 = local_2c * 0x1c;
LAB_00524cc0:
  if (*param_4 == 6) {
    *(char **)(param_5 + 2) = pcVar17;
    uVar8 = *(uint *)(param_5 + 6);
    if (uVar8 < (uint)param_1[0x7f]) {
      iVar6 = FUN_00527f20(param_1,*(undefined1 *)(*(int *)(param_4 + 2) + *param_1),pcVar17,
                           &local_28);
      pcVar17 = local_28;
      if (iVar6 != 0) {
        *local_30 = 0;
        param_1[0x82] = 0;
        goto LAB_0052554e;
      }
    }
    if (local_2c == param_1[0x7d]) {
      if (*(uint *)(param_4 + 6) < uVar8) {
        *(uint *)(local_30 + 6) = uVar8 - *(uint *)(param_4 + 6);
        *local_30 = 6;
      }
      else {
        local_30[6] = 0;
        local_30[7] = 0;
        *local_30 = 6;
      }
      goto LAB_0052554e;
    }
  }
  if ((*param_4 == 7) && (0 < param_1[0x81])) {
    if (param_1[0x7d] <= local_2c) {
      iVar6 = FUN_005285c0(param_1,pcVar17,&local_28);
      pcVar17 = local_28;
      if ((iVar6 < 1) || ((param_1[0x81] = 0, iVar6 != 6 && (iVar6 != 7)))) {
        *local_30 = 7;
        local_2c = param_1[0x7d];
      }
      else {
        *local_30 = 0;
        local_30[6] = 0;
        local_30[7] = 0;
      }
      goto LAB_0052554e;
    }
    param_1[0x81] = 0;
  }
  pcVar7 = (char *)param_1[1];
  if (((pcVar7 <= pcVar17) || (pcVar17[*param_1] == '\r')) || (pcVar17[*param_1] == '\n')) {
    if ((*param_4 == 5) && (local_2c == param_1[0x7d])) {
      *local_30 = 5;
      *(uint *)(local_30 + 6) =
           -(uint)((uint)param_1[0x7f] < *(uint *)(local_30 + 6)) &
           *(int *)(local_30 + 6) - param_1[0x7f];
      param_1[0x82] = 0;
      goto LAB_0052554e;
    }
    *local_30 = (ushort)((uint)param_1[3] >> 0xd) & 8;
    if (((local_2c < 1) || (local_34 + local_38 != 0)) ||
       (*(char *)(param_1[0x7c] + -0x1c + local_2c * 0x1c) == '>')) {
      param_1[0x82] = 0;
      if (local_2c < 1) goto LAB_0052554e;
    }
    else {
      param_1[0x82] = 1;
    }
    if (((*(char *)(param_1[0x7c] + -0x1c + local_2c * 0x1c) != '>') && (local_34 + local_38 == 0))
       && (param_1[0x79] == 0)) {
      if ((8 < param_1[0x7a]) && (*(char *)(param_1[0x78] + -8 + param_1[0x7a]) == '\x04')) {
        param_1[0x83] = 1;
      }
    }
    goto LAB_0052554e;
  }
  param_1[0x82] = 0;
  if (param_1[0x83] != 0) {
    if (((0 < local_2c) && (*(char *)(param_1[0x7c] + -0x1c + local_40) != '>')) &&
       ((local_38 + local_34 == 0 &&
        (((param_1[0x79] == 0 && (8 < param_1[0x7a])) &&
         (*(char *)(param_1[0x78] + -8 + param_1[0x7a]) == '\x04')))))) {
      local_2c = local_2c + -1;
      local_40 = local_40 + -0x1c;
    }
    param_1[0x83] = 0;
  }
  uVar8 = *(uint *)(local_30 + 6);
  if (uVar8 < (uint)param_1[0x7f]) {
    iVar6 = *param_1;
    if (((*param_4 == 8) && ((pcVar17[iVar6] == '=' || (pcVar17[iVar6] == '-')))) &&
       (local_2c == param_1[0x7d])) {
      iVar6 = FUN_00529ae0(param_1,pcVar17,&local_28,local_44);
      pcVar17 = local_28;
      if (iVar6 != 0) {
        *local_30 = 4;
        local_30[1] = local_44[0];
        goto LAB_0052554e;
      }
      pcVar7 = (char *)param_1[1];
      if ((uint)param_1[0x7f] <= uVar8) goto LAB_00524e56;
      iVar6 = *param_1;
    }
    if ((pcVar17 < pcVar7) && (local_4c <= pcVar17)) {
      if (pcVar17[iVar6] != '\0') {
        pcVar7 = strchr("-_*",(int)pcVar17[iVar6]);
        if (pcVar7 != (char *)0x0) {
          iVar6 = FUN_005284a0(param_1,pcVar17,&local_28,&local_4c);
          pcVar17 = local_28;
          if (iVar6 != 0) {
            *local_30 = 1;
            goto LAB_0052554e;
          }
        }
      }
    }
  }
LAB_00524e56:
  puVar5 = local_30;
  if ((((local_2c < param_1[0x7d]) && (local_38 + local_34 == 0)) &&
      (iVar6 = FUN_005281c0(param_1,*(undefined4 *)(local_30 + 6),pcVar17,&local_50,&local_24),
      iVar6 != 0)) && (iVar6 = FUN_00528190(param_1[0x7c] + local_40,&local_24), iVar6 != 0)) {
    iVar6 = (int)local_14;
    iVar15 = local_3c + ((int)local_14 - iStack_18);
    param_4 = &DAT_010ac9b0;
    local_28 = local_50;
    uVar8 = FUN_00529f00(param_1,iVar15,local_50,&local_28);
    local_3c = iVar15 + uVar8;
    *(uint *)(local_30 + 6) = uVar8;
    *(char **)(local_30 + 2) = local_28;
    if (((local_28 < (char *)param_1[1]) && (local_28[*param_1] != '\r')) &&
       (local_28[*param_1] != '\n')) {
      if ((uint)param_1[0x7f] < uVar8) {
        *(uint *)(local_30 + 6) = uVar8 - 1;
        goto LAB_00524f16;
      }
      iVar6 = iVar6 + uVar8;
      local_30[6] = 0;
      local_30[7] = 0;
    }
    else {
LAB_00524f16:
      iVar6 = iVar6 + 1;
    }
    local_34 = local_34 + 1;
    local_14 = CONCAT44(local_14._4_4_,iVar6);
    *(int *)(param_1[0x7c] + 0xc + local_40) = iStack_18;
    *(int *)(param_1[0x7c] + 0x10 + local_40) = iVar6;
    param_5 = local_30;
    pcVar17 = local_28;
    goto LAB_00524cc0;
  }
  uVar8 = *(uint *)(puVar5 + 6);
  if (uVar8 < (uint)param_1[0x7f]) {
    iVar6 = FUN_005281c0(param_1,uVar8,pcVar17,&local_28,&local_24);
    pcVar17 = local_28;
    if (iVar6 != 0) {
      if ((*param_4 == 8) && (local_2c == param_1[0x7d])) {
        if (((char *)param_1[1] <= local_28) ||
           ((local_28[*param_1] == '\r' || (local_28[*param_1] == '\n')))) {
          if ((char)local_24 != '>') goto LAB_00525164;
          if (local_2c != param_1[0x7d]) goto LAB_00524fba;
        }
        if ((((char)local_24 == '.') || ((char)local_24 == ')')) && (iStack_1c != 1))
        goto LAB_00525164;
      }
LAB_00524fba:
      iVar6 = (int)local_14;
      local_3c = local_3c + ((int)local_14 - iStack_18);
      uVar8 = FUN_00529f00(param_1,local_3c,local_28,&local_28);
      pcVar17 = local_28;
      param_5 = local_30;
      local_3c = local_3c + uVar8;
      *(uint *)(local_30 + 6) = uVar8;
      *(char **)(local_30 + 2) = local_28;
      local_30[1] = (short)(char)local_24;
      if (((local_28 < (char *)param_1[1]) && (local_28[*param_1] != '\r')) &&
         (local_28[*param_1] != '\n')) {
        if ((uint)param_1[0x7f] < uVar8) {
          local_14 = CONCAT44(local_14._4_4_,iVar6 + 1);
          *(uint *)(local_30 + 6) = uVar8 - 1;
        }
        else {
          local_14 = CONCAT44(local_14._4_4_,iVar6 + uVar8);
          local_30[6] = 0;
          local_30[7] = 0;
        }
      }
      else {
        local_14 = CONCAT44(local_14._4_4_,iVar6 + 1);
      }
      psVar11 = &DAT_010ac9b0;
      if (local_34 + local_38 != 0) {
        psVar11 = param_4;
      }
      if ((local_38 == 0) && (iVar6 = FUN_00529d60(param_1,local_2c + local_34), iVar6 < 0)) {
        return iVar6;
      }
      local_38 = local_38 + 1;
      local_48 = FUN_0052bba0(param_1,&local_24);
      if (local_48 < 0) {
        return local_48;
      }
      param_4 = psVar11;
      goto LAB_00524cc0;
    }
  }
  else if ((*param_4 == 0) || (*param_4 == 5)) {
    *puVar5 = 5;
    *(uint *)(puVar5 + 6) = uVar8 - param_1[0x7f];
    puVar5[1] = 0;
    goto LAB_0052554e;
  }
LAB_00525164:
  if ((*param_4 == 9) && (local_2c == param_1[0x7d])) {
    *puVar5 = 9;
    goto LAB_0052554e;
  }
  if (*(uint *)(puVar5 + 6) < (uint)param_1[0x7f]) {
    if ((char *)param_1[1] <= pcVar17) goto LAB_0052527a;
    if (pcVar17[*param_1] == '#') {
      iVar6 = FUN_00527c80(param_1,pcVar17,puVar5 + 2,&local_28,local_44);
      pcVar17 = local_28;
      if (iVar6 == 0) goto LAB_005251d0;
      *puVar5 = 2;
      puVar5[1] = local_44[0];
      goto LAB_0052554e;
    }
  }
LAB_005251d0:
  if (pcVar17 < (char *)param_1[1]) {
    if ((pcVar17[*param_1] == '`') || (pcVar17[*param_1] == '~')) {
      iVar6 = FUN_00529a40(param_1,pcVar17,&local_28);
      pcVar17 = local_28;
      if (iVar6 != 0) {
        puVar5[0] = 6;
        puVar5[1] = 1;
        goto LAB_0052554e;
      }
    }
    if (((pcVar17 < (char *)param_1[1]) && (pcVar17[*param_1] == '<')) &&
       ((*(byte *)(param_1 + 3) & 0x20) == 0)) {
      iVar6 = FUN_00528780(param_1,pcVar17);
      param_1[0x81] = iVar6;
      if ((iVar6 == 7) && (*param_4 == 8)) {
        param_1[0x81] = 0;
      }
      if (0 < param_1[0x81]) {
        iVar6 = FUN_005285c0(param_1,pcVar17,&local_28);
        if (iVar6 == param_1[0x81]) {
          param_1[0x81] = 0;
        }
        *puVar5 = 7;
        pcVar17 = local_28;
        goto LAB_0052554e;
      }
    }
  }
LAB_0052527a:
  if ((((param_1[3] & 0x100U) != 0) && (*param_4 == 8)) &&
     ((pcVar17 < (char *)param_1[1] &&
      ((((cVar14 = pcVar17[*param_1], cVar14 == '|' || (cVar14 == '-')) || (cVar14 == ':')) &&
       (local_2c == param_1[0x7d])))))) {
    if ((param_1[0x79] != 0) && (*(int *)(param_1[0x79] + 4) == 1)) {
      iVar6 = FUN_00529b60(param_1,pcVar17,&local_28,local_44);
      pcVar17 = local_28;
      if (iVar6 != 0) {
        puVar5[1] = local_44[0];
        *puVar5 = 10;
        goto LAB_0052554e;
      }
    }
  }
  *puVar5 = 8;
  if ((*param_4 == 8) && (local_38 + local_34 == 0)) {
    local_2c = param_1[0x7d];
  }
  if (((param_1[3] & 0x800U) == 0) || (local_38 + local_34 < 1)) goto LAB_0052554e;
  cVar14 = *(char *)(param_1[0x7c] + -0x1c + param_1[0x7d] * 0x1c);
  if (cVar14 == '\0') goto LAB_0052554e;
  pcVar7 = strchr("-+*.)",(int)cVar14);
  if (pcVar7 == (char *)0x0) goto LAB_0052554e;
  pcVar7 = (char *)param_1[1];
  pcVar13 = pcVar17;
  if (pcVar7 <= pcVar17) goto LAB_00525386;
LAB_00525370:
  if (pcVar17 + 3 <= pcVar13) goto LAB_00525386;
  if (((pcVar13[*param_1] != ' ') && (pcVar13[*param_1] != '\t')) ||
     (pcVar13 = pcVar13 + 1, pcVar7 <= pcVar13)) goto LAB_00525386;
  goto LAB_00525370;
LAB_00525386:
  if (pcVar13 + 2 < pcVar7) {
    if (pcVar13[*param_1] == '[') {
      if (pcVar13[*param_1 + 1] != '\0') {
        pcVar7 = strchr("xX ",(int)pcVar13[*param_1 + 1]);
        if (pcVar7 != (char *)0x0) {
          if ((pcVar13[*param_1 + 2] == ']') &&
             (((pcVar7 = pcVar13 + 3, pcVar7 == (char *)param_1[1] ||
               (cVar14 = pcVar13[*param_1 + 3], cVar14 == ' ')) ||
              ((cVar14 == '\t' || ((cVar14 == '\r' || (cVar14 == '\n')))))))) {
            if (local_38 < 1) {
              puVar16 = (undefined1 *)((int)&uStack_20 + 1);
              piVar12 = &local_c;
            }
            else {
              puVar16 = (undefined1 *)(param_1[0x7c] + -0x17 + param_1[0x7d] * 0x1c);
              piVar12 = (int *)(param_1[0x7c] + (param_1[0x7d] * 7 + -1) * 4);
            }
            *puVar16 = 1;
            *piVar12 = (int)(pcVar13 + 1);
            pcVar13 = (char *)param_1[1];
            if (pcVar7 < pcVar13) {
              do {
                cVar14 = pcVar7[*param_1];
                if ((((cVar14 != ' ') && (cVar14 != '\t')) && (cVar14 != '\v')) && (cVar14 != '\f'))
                break;
                pcVar7 = pcVar7 + 1;
              } while (pcVar7 < pcVar13);
            }
            pcVar17 = pcVar7;
            if (pcVar7 != pcVar13) {
              *puVar1 = (uint)pcVar7;
            }
          }
        }
      }
    }
  }
LAB_0052554e:
  iVar15 = local_2c;
  iVar6 = local_34;
  pcVar7 = (char *)param_1[1];
  if (pcVar17 + 3 < pcVar7) {
    pcVar13 = pcVar17 + *param_1 + 2;
    do {
      if ((((pcVar13[-2] == '\r') || (pcVar13[-2] == '\n')) ||
          ((pcVar13[-1] == '\r' || ((pcVar13[-1] == '\n' || (*pcVar13 == '\r')))))) ||
         ((*pcVar13 == '\n' || ((pcVar13[1] == '\r' || (pcVar13[1] == '\n')))))) break;
      pcVar13 = pcVar13 + 4;
      pcVar17 = pcVar17 + 4;
    } while (pcVar13 + (1 - *param_1) < pcVar7);
  }
  if (pcVar17 < pcVar7) {
    do {
      if ((pcVar17[*param_1] == '\r') || (pcVar17[*param_1] == '\n')) break;
      pcVar17 = pcVar17 + 1;
    } while (pcVar17 < pcVar7);
  }
  uVar3 = *local_30;
  *(char **)(local_30 + 4) = pcVar17;
  if (uVar3 == 2) {
    pcVar7 = *(char **)(local_30 + 2);
    pcVar13 = pcVar17;
    if (pcVar7 < pcVar17) {
      pcVar9 = pcVar17 + *param_1 + -1;
      do {
        if (*pcVar9 != ' ') {
          pcVar9 = pcVar13 + *param_1 + -1;
          goto LAB_005255e3;
        }
        pcVar13 = pcVar13 + -1;
        pcVar9 = pcVar9 + -1;
      } while (pcVar7 < pcVar13);
    }
    goto LAB_005255f0;
  }
  if ((uVar3 == 5) || (uVar3 == 6)) goto LAB_00525631;
  goto LAB_00525612;
  while( true ) {
    pcVar13 = pcVar13 + -1;
    pcVar9 = pcVar9 + -1;
    if (pcVar13 <= pcVar7) break;
LAB_005255e3:
    if (*pcVar9 != '#') goto LAB_005255f2;
  }
LAB_005255f0:
  if (pcVar13 != pcVar7) {
LAB_005255f2:
    if ((pcVar13[*param_1 + -1] != ' ') && ((*(byte *)(param_1 + 3) & 2) == 0)) goto LAB_00525612;
  }
  *(char **)(local_30 + 4) = pcVar13;
LAB_00525612:
  uVar8 = *(uint *)(local_30 + 4);
  while ((*(uint *)(local_30 + 2) < uVar8 && (*(char *)((uVar8 - 1) + *param_1) == ' '))) {
    uVar8 = uVar8 - 1;
    *(uint *)(local_30 + 4) = uVar8;
  }
LAB_00525631:
  if (pcVar17 < (char *)param_1[1]) {
    if (pcVar17[*param_1] == '\r') {
      pcVar17 = pcVar17 + 1;
    }
    if ((pcVar17 < (char *)param_1[1]) && (pcVar17[*param_1] == '\n')) {
      pcVar17 = pcVar17 + 1;
    }
  }
  *param_3 = pcVar17;
  if ((((iVar10 != 0) && (*local_30 != 0)) && (iVar10 = local_34 + local_2c, 0 < iVar10)) &&
     (*(char *)(param_1[0x7c] + -0x1c + iVar10 * 0x1c) != '>')) {
    pbVar2 = (byte *)(param_1[0x78] + *(int *)(param_1[0x7c] + iVar10 * 0x1c + -8) + 1);
    *pbVar2 = *pbVar2 | 4;
  }
  if ((local_38 == 0) && (local_34 + local_2c < param_1[0x7d])) {
    iVar10 = FUN_00529d60(param_1,local_34 + local_2c);
    if (iVar10 < 0) {
      return iVar10;
    }
  }
  else {
    iVar10 = local_48;
  }
  if (0 < iVar6) {
    iVar10 = *(int *)(param_1[0x7c] + 0x18 + iVar15 * 0x1c);
    if (*(char *)(param_1[0x7c] + 5 + iVar15 * 0x1c) == '\0') {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)*(char *)(iVar10 + *param_1);
    }
    iVar10 = FUN_0052bc60(param_1,4,iVar10,iVar6,2);
    if (iVar10 < 0) {
      return iVar10;
    }
    cVar14 = (char)((uint)uStack_20 >> 8);
    if (cVar14 == '\0') {
      iVar10 = 0;
    }
    else {
      iVar10 = (int)*(char *)(local_c + *param_1);
    }
    iVar10 = FUN_0052bc60(param_1,4,local_c,iVar10,1);
    if (iVar10 < 0) {
      return iVar10;
    }
    *(char *)(param_1[0x7c] + 5 + iVar15 * 0x1c) = cVar14;
    *(int *)(param_1[0x7c] + 0x18 + iVar15 * 0x1c) = local_c;
  }
  if (0 < local_38) {
    iVar10 = FUN_005277a0(param_1,local_38);
  }
  return iVar10;
}


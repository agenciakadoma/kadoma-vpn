// rea decompile_all
// name: FUN_00526550
// address: 0x526550
// body: available
// range: 0x526550-0x52742e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00526550(int *param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined **ppuVar10;
  byte *pbVar11;
  undefined **ppuVar12;
  uint uVar13;
  int iVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined **local_d4;
  undefined **local_cc;
  int local_c8;
  undefined **local_c4;
  undefined **local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined **local_b0;
  undefined **local_ac;
  undefined **local_a8;
  uint *local_a4;
  uint local_a0;
  undefined **local_9c;
  undefined **local_98;
  uint *local_94;
  int *local_90;
  undefined **local_8c;
  undefined1 local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_88 + 0x84);
  local_90 = param_1;
  local_94 = param_2;
  local_a4 = param_2 + param_3 * 2;
  memset(local_88,0,0x80);
  local_b4 = 0;
  if (param_2 < param_2 + param_3 * 2) {
    local_d4 = (undefined **)0x2;
    do {
      local_8c = (undefined **)param_2[1];
      ppuVar16 = (undefined **)*param_2;
LAB_005265e0:
      piVar3 = local_90;
      ppuVar15 = ppuVar16;
      if ((undefined **)((int)ppuVar16 + 3U) < local_8c) {
        pbVar9 = (byte *)((int)ppuVar16 + *param_1 + 2);
        do {
          ppuVar15 = ppuVar16;
          if ((((*(char *)(pbVar9[-2] + 0x5c + (int)param_1) != '\0') ||
               (*(char *)(pbVar9[-1] + 0x5c + (int)param_1) != '\0')) ||
              (*(char *)(*pbVar9 + 0x5c + (int)param_1) != '\0')) ||
             (*(char *)(pbVar9[1] + 0x5c + (int)param_1) != '\0')) break;
          pbVar9 = pbVar9 + 4;
          ppuVar16 = ppuVar16 + 1;
          ppuVar15 = ppuVar16;
        } while (pbVar9 + (1 - *param_1) < local_8c);
      }
      if (ppuVar15 < local_8c) {
        local_a8 = (undefined **)*param_1;
        while (bVar1 = *(byte *)((int)local_a8 + (int)ppuVar15),
              *(char *)(bVar1 + 0x5c + (int)param_1) == '\0') {
          ppuVar15 = (undefined **)((int)ppuVar15 + 1);
          if (local_8c <= ppuVar15) goto LAB_00526662;
        }
        pbVar9 = (byte *)((int)local_a8 + (int)ppuVar15);
        if (bVar1 == 0x5c) {
          if ((byte *)((int)ppuVar15 + 1U) < (byte *)param_1[1]) {
            bVar2 = pbVar9[1];
            if (((((bVar2 < 0x21) || (0x2f < bVar2)) && ((bVar2 < 0x3a || (0x40 < bVar2)))) &&
                ((bVar2 < 0x5b || (0x60 < bVar2)))) && ((bVar2 < 0x7b || (0x7e < bVar2)))) {
              if (bVar2 != 0xd) {
                if (bVar2 != 10) goto LAB_00526934;
                goto LAB_00526707;
              }
LAB_0052670f:
              if (local_a4 <= local_94 + 2) {
                ppuVar16 = (undefined **)((int)ppuVar15 + 2);
                goto LAB_005265e0;
              }
            }
            else {
LAB_00526707:
              if ((bVar2 == 0xd) || (bVar2 == 10)) goto LAB_0052670f;
            }
            puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = ppuVar15;
            puVar4[1] = (undefined **)((int)ppuVar15 + 2U);
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(undefined2 *)(puVar4 + 4) = 0x105c;
            ppuVar16 = (undefined **)((int)ppuVar15 + 2U);
            goto LAB_005265e0;
          }
LAB_00526934:
          uVar13 = param_1[3];
          ppuVar16 = ppuVar15;
          if (bVar1 != 0x3c) {
            if ((uVar13 & 0x20000) == 0) {
              if (bVar1 == 0x5b) {
LAB_00526b6b:
                local_9c = (undefined **)((int)ppuVar15 + 1);
                if (bVar1 != 0x5b) {
                  local_9c = (undefined **)((int)ppuVar15 + 2);
                }
                puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                ppuVar16 = local_9c;
                if (puVar4 == (undefined4 *)0x0) {
                  return 0xffffffff;
                }
                *puVar4 = ppuVar15;
                puVar4[1] = local_9c;
                puVar4[2] = 0xffffffff;
                puVar4[3] = 0xffffffff;
                *(byte *)(puVar4 + 4) = bVar1;
                *(undefined1 *)((int)puVar4 + 0x11) = 1;
                puVar6 = (uint *)FUN_0052bcb0(param_1);
                if (puVar6 == (uint *)0x0) {
                  return 0xffffffff;
                }
                *puVar6 = (uint)ppuVar16;
                puVar6[1] = (uint)ppuVar16;
                puVar6[2] = 0xffffffff;
                puVar6[3] = 0xffffffff;
                *(undefined2 *)(puVar6 + 4) = 0x44;
                puVar6 = (uint *)FUN_0052bcb0(param_1);
                if (puVar6 == (uint *)0x0) {
                  return 0xffffffff;
                }
                *puVar6 = (uint)ppuVar16;
                puVar6[1] = (uint)ppuVar16;
                puVar6[2] = 0xffffffff;
                puVar6[3] = 0xffffffff;
                *(undefined2 *)(puVar6 + 4) = 0x44;
                goto LAB_005265e0;
              }
              if (bVar1 != 0x21) goto LAB_00526c0a;
              if (((undefined **)((int)ppuVar15 + 1U) < local_8c) &&
                 (((byte *)((int)local_a8 + 1))[(int)ppuVar15] == 0x5b)) goto LAB_00526b6b;
            }
            else {
LAB_00526c0a:
              if (bVar1 == 0x5d) {
                puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                if (puVar4 == (undefined4 *)0x0) {
                  return 0xffffffff;
                }
                *puVar4 = ppuVar15;
                ppuVar16 = (undefined **)((int)ppuVar15 + 1);
                puVar4[1] = ppuVar16;
                puVar4[2] = 0xffffffff;
                puVar4[3] = 0xffffffff;
                *(undefined2 *)(puVar4 + 4) = 0x25d;
                goto LAB_005265e0;
              }
              if (bVar1 == 0x40) {
                if ((((undefined **)(*local_94 + 1) <= ppuVar15) &&
                    (((((bVar1 = pbVar9[-1], 0x40 < bVar1 && (bVar1 < 0x5b)) ||
                       ((0x60 < bVar1 && (bVar1 < 0x7b)))) || ((byte)(bVar1 - 0x30) < 10)) &&
                     ((byte *)((int)ppuVar15 + 3U) < (byte *)local_94[1])))) &&
                   (((bVar1 = pbVar9[1], 0x40 < bVar1 && (bVar1 < 0x5b)) ||
                    (((0x60 < bVar1 && (bVar1 < 0x7b)) || ((byte)(bVar1 - 0x30) < 10)))))) {
                  puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                  if (puVar4 == (undefined4 *)0x0) {
                    return 0xffffffff;
                  }
                  *puVar4 = ppuVar15;
                  puVar4[1] = (byte *)((int)ppuVar15 + 1);
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  *(undefined2 *)(puVar4 + 4) = 0x140;
                  puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                  if (puVar4 == (undefined4 *)0x0) {
                    return 0xffffffff;
                  }
                  *puVar4 = ppuVar15;
                  puVar4[1] = ppuVar15;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  *(undefined2 *)(puVar4 + 4) = 0x44;
                }
                ppuVar16 = (undefined **)((int)ppuVar15 + 1);
                goto LAB_005265e0;
              }
              if (bVar1 == 0x3a) {
                local_9c = &PTR_DAT_0111e460;
                do {
                  local_98 = (undefined **)local_9c[-1];
                  pbVar9 = *local_9c;
                  local_a8 = (undefined **)local_9c[1];
                  ppuVar16 = local_a8;
                  if (ppuVar15 < (undefined **)((int)local_98 + *local_94)) goto LAB_00526eec;
                  local_ac = (undefined **)((int)ppuVar15 + (*param_1 - (int)local_98));
                  pbVar11 = local_9c[-2];
                  ppuVar16 = local_ac;
                  ppuVar10 = local_98;
                  while (ppuVar12 = ppuVar10 + -1, (undefined **)0x3 < ppuVar10) {
                    if (*ppuVar16 != *(undefined **)pbVar11) goto LAB_00526d76;
                    ppuVar16 = ppuVar16 + 1;
                    pbVar11 = pbVar11 + 4;
                    ppuVar10 = ppuVar12;
                  }
                  if (ppuVar12 == (undefined **)0xfffffffc) {
LAB_00526db3:
                    if (((undefined **)((int)local_98 + *local_94) != ppuVar15) &&
                       ((((bVar1 = *(byte *)((int)local_ac + -1), bVar1 != 0x20 && (bVar1 != 9)) &&
                         (bVar1 != 0xb)) &&
                        ((bVar1 != 0xc &&
                         ((bVar1 == 0 ||
                          (pcVar7 = strchr("*_~([",(int)(char)bVar1), pcVar7 == (char *)0x0))))))))
                    goto LAB_00526ee6;
                    param_1 = local_90;
                    ppuVar16 = (undefined **)((byte *)((int)local_a8 + 1) + (int)ppuVar15);
                    if (ppuVar16 < (undefined **)local_94[1]) {
                      pbVar11 = (byte *)((int)ppuVar15 + *local_90 + 1);
                      while (ppuVar10 = local_a8 + -1, (undefined **)0x3 < local_a8) {
                        if (*(int *)pbVar11 != *(int *)pbVar9) goto LAB_00526e3b;
                        pbVar11 = pbVar11 + 4;
                        pbVar9 = pbVar9 + 4;
                        local_a8 = ppuVar10;
                      }
                      if (ppuVar10 != (undefined **)0xfffffffc) {
LAB_00526e3b:
                        if ((*pbVar11 != *pbVar9) ||
                           ((ppuVar10 != (undefined **)0xfffffffd &&
                            ((pbVar11[1] != pbVar9[1] ||
                             ((ppuVar10 != (undefined **)0xfffffffe &&
                              ((pbVar11[2] != pbVar9[2] ||
                               ((ppuVar10 != (undefined **)0xffffffff && (pbVar11[3] != pbVar9[3])))
                               ))))))))) goto LAB_00526eec;
                      }
                      local_a8 = ppuVar16;
                      piVar3 = (int *)FUN_0052bcb0(local_90);
                      ppuVar16 = local_a8;
                      if (piVar3 == (int *)0x0) {
                        return 0xffffffff;
                      }
                      *piVar3 = (int)ppuVar15 - (int)local_98;
                      piVar3[1] = (int)local_a8;
                      piVar3[2] = -1;
                      piVar3[3] = -1;
                      *(undefined2 *)(piVar3 + 4) = 0x13a;
                      puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                      if (puVar4 == (undefined4 *)0x0) {
                        return 0xffffffff;
                      }
                      *puVar4 = ppuVar15;
                      puVar4[1] = ppuVar15;
                      puVar4[2] = 0xffffffff;
                      puVar4[3] = 0xffffffff;
                      *(undefined2 *)(puVar4 + 4) = 0x44;
                      goto LAB_00526eda;
                    }
                  }
                  else {
LAB_00526d76:
                    if ((*(byte *)ppuVar16 == *pbVar11) &&
                       ((ppuVar12 == (undefined **)0xfffffffd ||
                        ((*(byte *)((int)ppuVar16 + 1) == pbVar11[1] &&
                         ((ppuVar12 == (undefined **)0xfffffffe ||
                          ((*(byte *)((int)ppuVar16 + 2) == pbVar11[2] &&
                           ((ppuVar12 == (undefined **)0xffffffff ||
                            (*(byte *)((int)ppuVar16 + 3) == pbVar11[3]))))))))))))
                    goto LAB_00526db3;
LAB_00526ee6:
                    param_1 = local_90;
                    ppuVar16 = local_a8;
                  }
LAB_00526eec:
                  local_a8 = ppuVar16;
                  local_9c = local_9c + 4;
                } while ((int)local_9c < 0x111e490);
                ppuVar16 = (undefined **)((int)ppuVar15 + 1);
                goto LAB_005265e0;
              }
              if (bVar1 == 0x2e) {
                if ((((ppuVar15 < (undefined **)(*local_94 + 3)) ||
                     (*(short *)(pbVar9 + -3) != 0x7777)) || (pbVar9[-1] != 0x77)) ||
                   ((((((undefined **)(*local_94 + 3) != ppuVar15 &&
                       (bVar1 = pbVar9[-4], bVar1 != 0x20)) &&
                      ((bVar1 != 9 && ((bVar1 != 0xb && (bVar1 != 0xc)))))) &&
                     ((bVar1 == 0 ||
                      (pcVar7 = strchr("*_~([",(int)(char)bVar1), pcVar7 == (char *)0x0)))) ||
                    (ppuVar16 = (undefined **)((int)ppuVar15 + 1), local_8c <= ppuVar16)))) {
                  ppuVar16 = (undefined **)((int)ppuVar15 + 1);
                }
                else {
                  piVar3 = (int *)FUN_0052bcb0(param_1);
                  if (piVar3 == (int *)0x0) {
                    return 0xffffffff;
                  }
                  piVar3[1] = (int)ppuVar16;
                  *piVar3 = (int)((int)ppuVar15 + -3);
                  piVar3[2] = -1;
                  piVar3[3] = -1;
                  *(undefined2 *)(piVar3 + 4) = 0x12e;
                  puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                  if (puVar4 == (undefined4 *)0x0) {
                    return 0xffffffff;
                  }
                  *puVar4 = ppuVar15;
                  puVar4[1] = ppuVar15;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  *(undefined2 *)(puVar4 + 4) = 0x44;
                }
                goto LAB_005265e0;
              }
            }
            if (((param_4 == 0) && ((uVar13 & 0x2000) == 0)) || (bVar1 != 0x7c)) {
              ppuVar10 = ppuVar15;
              if (bVar1 == 0x7e) {
                do {
                  ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                  if (local_8c <= ppuVar10) break;
                } while (*(byte *)((int)local_a8 + (int)ppuVar10) == 0x7e);
                if ((uint)((int)ppuVar10 - (int)ppuVar15) < 3) {
                  local_a0 = local_a0 & 0xffffff00;
                  if (ppuVar10 < local_8c) {
                    uVar8 = FUN_005274e0((byte *)((int)local_a8 + (int)ppuVar10),
                                         local_90[1] - (int)ppuVar10,0);
                    iVar5 = FUN_00529d10(uVar8);
                    local_a0 = local_a0 & 0xff;
                    if (iVar5 == 0) {
                      local_a0 = 1;
                    }
                  }
                  if ((undefined **)*local_94 < ppuVar15) {
                    uVar8 = FUN_00527630(piVar3,ppuVar15);
                    iVar5 = FUN_00529d10(uVar8);
                    if (iVar5 == 0) {
                      local_a0 = local_a0 | 2;
                    }
                  }
                  if ((char)local_a0 != '\0') {
                    puVar4 = (undefined4 *)FUN_0052bcb0(piVar3);
                    if (puVar4 == (undefined4 *)0x0) {
                      return 0xffffffff;
                    }
                    *(undefined1 *)(puVar4 + 4) = 0x7e;
                    *(char *)((int)puVar4 + 0x11) = (char)local_a0;
LAB_005271d8:
                    puVar4[3] = 0xffffffff;
                    puVar4[2] = 0xffffffff;
                    puVar4[1] = ppuVar10;
                    *puVar4 = ppuVar15;
                  }
                }
              }
              else if (bVar1 == 0x24) {
                do {
                  ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                  if (local_8c <= ppuVar10) break;
                } while (*(byte *)((int)local_a8 + (int)ppuVar10) == 0x24);
                if ((uint)((int)ppuVar10 - (int)ppuVar15) < 3) {
                  puVar4 = (undefined4 *)FUN_0052bcb0(local_90);
                  if (puVar4 == (undefined4 *)0x0) {
                    return 0xffffffff;
                  }
                  *puVar4 = ppuVar15;
                  puVar4[1] = ppuVar10;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  *(undefined2 *)(puVar4 + 4) = 0x324;
                }
              }
              else {
                if (((bVar1 != 0x20) && (bVar1 != 9)) && ((bVar1 != 0xb && (bVar1 != 0xc)))) {
                  if (bVar1 != 0) goto LAB_00526eda;
                  puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
                  if (puVar4 == (undefined4 *)0x0) {
                    return 0xffffffff;
                  }
                  *puVar4 = ppuVar15;
                  ppuVar16 = (undefined **)((int)ppuVar15 + 1);
                  puVar4[1] = ppuVar16;
                  puVar4[2] = 0xffffffff;
                  puVar4[3] = 0xffffffff;
                  *(undefined2 *)(puVar4 + 4) = 0x1000;
                  goto LAB_005265e0;
                }
                do {
                  ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                  if (local_8c <= ppuVar10) break;
                  bVar2 = *(byte *)((int)ppuVar10 + (int)local_a8);
                } while (((bVar2 == 0x20) || (bVar2 == 9)) || ((bVar2 == 0xb || (bVar2 == 0xc))));
                if ((1 < (uint)((int)ppuVar10 - (int)ppuVar15)) || (bVar1 != 0x20)) {
                  puVar4 = (undefined4 *)FUN_0052bcb0(local_90);
                  if (puVar4 == (undefined4 *)0x0) {
                    return 0xffffffff;
                  }
                  *(byte *)(puVar4 + 4) = bVar1;
                  *(undefined1 *)((int)puVar4 + 0x11) = 0x10;
                  goto LAB_005271d8;
                }
              }
LAB_005265d5:
              ppuVar16 = ppuVar10;
              param_1 = local_90;
              goto LAB_005265e0;
            }
            puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = ppuVar15;
            ppuVar16 = (undefined **)((int)ppuVar15 + 1);
            puVar4[1] = ppuVar16;
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(undefined2 *)(puVar4 + 4) = 0x7c;
            goto LAB_005265e0;
          }
          if ((uVar13 & 0x40) == 0) {
            iVar14 = (int)local_a4 - (int)local_94 >> 3;
            iVar5 = FUN_00528520(param_1,local_94,iVar14,ppuVar15,local_a4[-1],&local_c4);
            if (iVar5 != 0) {
              puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
              if (puVar4 == (undefined4 *)0x0) {
                return 0xffffffff;
              }
              *puVar4 = ppuVar15;
              puVar4[1] = ppuVar15;
              puVar4[2] = 0xffffffff;
              puVar4[3] = 0xffffffff;
              *(undefined2 *)(puVar4 + 4) = 0x143c;
              puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
              ppuVar16 = local_c4;
              if (puVar4 == (undefined4 *)0x0) {
                return 0xffffffff;
              }
              *puVar4 = local_c4;
              puVar4[1] = local_c4;
              puVar4[2] = 0xffffffff;
              puVar4[3] = 0xffffffff;
              *(undefined2 *)(puVar4 + 4) = 0x183e;
              *(int *)(param_1[0x14] + -0x1c + param_1[0x15] * 0x14) = param_1[0x15] + -1;
              *(int *)(param_1[0x14] + -0xc + param_1[0x15] * 0x14) = param_1[0x15] + -2;
              if (local_8c < local_c4) {
                local_94 = (uint *)FUN_0052a170(local_c4,local_94,iVar14);
                local_8c = (undefined **)local_94[1];
              }
              goto LAB_005265e0;
            }
          }
          iVar5 = FUN_00527d20(param_1,ppuVar15,local_a4[-1],&local_cc,&local_c8);
          if (iVar5 == 0) {
LAB_00526eda:
            ppuVar16 = (undefined **)((int)ppuVar16 + 1);
          }
          else {
            puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = ppuVar15;
            puVar4[1] = (byte *)((int)ppuVar15 + 1);
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(undefined1 *)((int)puVar4 + 0x11) = 0x34;
            *(char *)(puVar4 + 4) = (local_c8 != 0) * '\x04' + '<';
            piVar3 = (int *)FUN_0052bcb0(param_1);
            if (piVar3 == (int *)0x0) {
              return 0xffffffff;
            }
            piVar3[1] = (int)local_cc;
            piVar3[2] = -1;
            piVar3[3] = -1;
            *(undefined2 *)(piVar3 + 4) = 0x383e;
            *piVar3 = (int)((int)local_cc - 1);
            *(int *)(param_1[0x14] + -0x1c + param_1[0x15] * 0x14) = param_1[0x15] + -1;
            *(int *)(param_1[0x14] + -0xc + param_1[0x15] * 0x14) = param_1[0x15] + -2;
            ppuVar16 = local_cc;
          }
          goto LAB_005265e0;
        }
        if ((bVar1 == 0x2a) || (bVar1 == 0x5f)) {
          local_ac = (undefined **)((int)ppuVar15 + 1);
          for (ppuVar16 = local_ac;
              (ppuVar16 < local_8c && (*(byte *)((int)local_a8 + (int)ppuVar16) == bVar1));
              ppuVar16 = (undefined **)((int)ppuVar16 + 1)) {
          }
          if (ppuVar15 == (undefined **)*local_94) {
LAB_00527256:
            local_98 = (undefined **)0x0;
          }
          else {
            uVar8 = FUN_00527630(local_90,ppuVar15);
            iVar5 = FUN_00529d10(uVar8);
            if (iVar5 != 0) goto LAB_00527256;
            uVar8 = FUN_00527630(local_90,ppuVar15);
            iVar5 = FUN_00529cb0(uVar8);
            local_98 = (undefined **)(2 - (uint)(iVar5 != 0));
          }
          if (ppuVar16 == local_8c) {
LAB_005272ba:
            ppuVar10 = (undefined **)0x0;
          }
          else {
            uVar8 = FUN_005274e0((byte *)((int)local_a8 + (int)ppuVar16),local_90[1] - (int)ppuVar16
                                 ,0);
            iVar5 = FUN_00529d10(uVar8);
            if (iVar5 != 0) goto LAB_005272ba;
            uVar8 = FUN_005274e0((byte *)((int)ppuVar16 + *local_90),local_90[1] - (int)ppuVar16,0);
            iVar5 = FUN_00529cb0(uVar8);
            ppuVar10 = (undefined **)(2 - (uint)(iVar5 != 0));
          }
          ppuVar12 = local_98;
          local_9c = ppuVar10;
          if ((bVar1 == 0x5f) && (local_98 == (undefined **)0x2)) {
            if (ppuVar10 == (undefined **)0x2) {
              local_9c = (undefined **)0x0;
              ppuVar12 = (undefined **)0x0;
              goto LAB_005272e8;
            }
LAB_0052730c:
            local_98 = (undefined **)((uint)ppuVar10 & 0xffffff00);
            if ((local_90[3] & 0x8000U) == 0) {
              if ((ppuVar12 != (undefined **)0x0) &&
                 (local_98 = (undefined **)0x0, local_9c <= ppuVar12)) {
                local_98 = local_d4;
              }
              if ((local_9c != (undefined **)0x0) && (ppuVar12 <= local_9c)) {
                local_98 = (undefined **)((uint)local_98 | 1);
              }
              if ((ppuVar12 == (undefined **)0x2) && (local_9c == (undefined **)0x2)) {
                local_98 = (undefined **)((uint)local_98 | 0x20);
              }
            }
            else {
              local_98 = (undefined **)0x23;
            }
            uVar13 = (uint)((int)ppuVar16 - (int)ppuVar15) % 3;
            if (uVar13 == 0) {
              local_98 = (undefined **)((uint)local_98 | 0x40);
            }
            else if (uVar13 == 1) {
              local_98 = (undefined **)((uint)local_98 | 0x80);
            }
            else if (uVar13 == 2) {
              local_98 = (undefined **)((uint)local_98 | 0xc0);
            }
            puVar4 = (undefined4 *)FUN_0052bcb0(local_90);
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = ppuVar15;
            puVar4[1] = ppuVar16;
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(byte *)(puVar4 + 4) = bVar1;
            *(char *)((int)puVar4 + 0x11) = (char)local_98;
            ppuVar10 = local_ac;
            if (local_ac < ppuVar16) {
              do {
                puVar4 = (undefined4 *)FUN_0052bcb0(local_90);
                if (puVar4 == (undefined4 *)0x0) {
                  return 0xffffffff;
                }
                *puVar4 = ppuVar10;
                puVar4[1] = ppuVar10;
                ppuVar10 = (undefined **)((int)ppuVar10 + 1);
                puVar4[2] = 0xffffffff;
                puVar4[3] = 0xffffffff;
                *(undefined2 *)(puVar4 + 4) = 0x44;
              } while (ppuVar10 < ppuVar16);
            }
            goto LAB_005265d5;
          }
          if ((local_98 != (undefined **)0x0) || (ppuVar10 != (undefined **)0x0)) goto LAB_0052730c;
LAB_005272e8:
          if ((local_90[3] & 0x8000U) != 0) goto LAB_0052730c;
          param_1 = local_90;
        }
        else if (bVar1 == 0x60) {
          iVar14 = (int)local_a4 - (int)local_94 >> 3;
          iVar5 = FUN_00527fb0(param_1,local_94,iVar14,ppuVar15,&local_b8,&local_b0,&local_bc,
                               &local_c0,local_88,&local_b4);
          if (iVar5 == 0) {
            ppuVar16 = local_b0;
          }
          else {
            puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = local_b8;
            puVar4[1] = local_b0;
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(undefined2 *)(puVar4 + 4) = 0x1460;
            puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
            ppuVar16 = local_c0;
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = local_bc;
            puVar4[1] = local_c0;
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(undefined2 *)(puVar4 + 4) = 0x1860;
            *(int *)(param_1[0x14] + -0x1c + param_1[0x15] * 0x14) = param_1[0x15] + -1;
            *(int *)(param_1[0x14] + -0xc + param_1[0x15] * 0x14) = param_1[0x15] + -2;
            if (local_8c < local_c0) {
              local_94 = (uint *)FUN_0052a170(local_c0,local_94,iVar14);
              local_8c = (undefined **)local_94[1];
            }
          }
        }
        else if (bVar1 == 0x26) {
          puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
          if (puVar4 == (undefined4 *)0x0) {
            return 0xffffffff;
          }
          *puVar4 = ppuVar15;
          ppuVar16 = (undefined **)((int)ppuVar15 + 1);
          puVar4[1] = ppuVar16;
          puVar4[2] = 0xffffffff;
          puVar4[3] = 0xffffffff;
          *(undefined2 *)(puVar4 + 4) = 0x126;
        }
        else {
          if (bVar1 != 0x3b) goto LAB_00526934;
          if ((0 < param_1[0x15]) && (*(char *)(param_1[0x14] + -4 + param_1[0x15] * 0x14) == '&'))
          {
            puVar4 = (undefined4 *)FUN_0052bcb0(param_1);
            if (puVar4 == (undefined4 *)0x0) {
              return 0xffffffff;
            }
            *puVar4 = ppuVar15;
            puVar4[1] = (byte *)((int)ppuVar15 + 1);
            puVar4[2] = 0xffffffff;
            puVar4[3] = 0xffffffff;
            *(undefined2 *)(puVar4 + 4) = 0x23b;
          }
          ppuVar16 = (undefined **)((int)ppuVar15 + 1);
        }
        goto LAB_005265e0;
      }
LAB_00526662:
      param_2 = local_94 + 2;
      local_94 = param_2;
    } while (param_2 < local_a4);
  }
  piVar3 = (int *)FUN_0052bcb0(param_1);
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  *piVar3 = param_1[1];
  piVar3[1] = param_1[1];
  piVar3[2] = -1;
  piVar3[3] = -1;
  *(undefined2 *)(piVar3 + 4) = 0x107f;
  return 0;
}


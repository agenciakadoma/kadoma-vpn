// rea decompile_all
// name: FUN_0052a9d0
// address: 0x52a9d0
// body: available
// range: 0x52a9d0-0x52b0fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0052a9d0(int *param_1,uint *param_2,uint *param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  uint *puVar9;
  uint _NewSize;
  void *pvVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  void *_Src;
  byte bVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  uint *local_1c;
  int local_c;
  
  uVar17 = *param_2;
  uVar3 = param_2[(int)param_3 * 2 + -1];
  local_1c = (uint *)0x0;
  bVar5 = false;
  local_c = 0;
  bVar6 = *(byte *)(param_1[0x14] + 0x11);
  puVar15 = (uint *)param_1[0x14];
  while ((bVar6 & 0x10) == 0) {
    bVar6 = *(byte *)((int)puVar15 + 0x25);
    puVar15 = puVar15 + 5;
  }
  bVar6 = 0;
  puVar9 = param_2;
  do {
    uVar11 = puVar9[1];
    if (*puVar15 <= puVar9[1]) {
      uVar11 = *puVar15;
    }
    if (uVar17 < uVar11) {
      if (uVar11 - uVar17 != 0) {
        local_c = (*(code *)param_1[8])(bVar6,*param_1 + uVar17,uVar11 - uVar17,param_1[0xb]);
        if (local_c != 0) goto LAB_0052b0dd;
        puVar9 = param_2;
      }
      uVar17 = uVar11;
    }
    puVar16 = puVar15;
    if (uVar17 < *puVar15) goto LAB_0052af6e;
    cVar7 = (char)puVar15[4];
    bVar14 = bVar6;
    switch(cVar7) {
    case '\0':
      iVar13 = param_1[0xb];
      iVar8 = 1;
      pcVar12 = "";
      bVar14 = 1;
      goto LAB_0052af43;
    case ' ':
      iVar13 = param_1[0xb];
      iVar8 = 1;
      pcVar12 = " ";
LAB_0052af43:
      local_c = (*(code *)param_1[8])(bVar14,pcVar12,iVar8,iVar13);
      if (local_c != 0) {
LAB_0052b0dd:
        if ((code *)param_1[9] != (code *)0x0) {
          (*(code *)param_1[9])("Aborted from text() callback.",param_1[0xb]);
        }
switchD_0052aa7b_caseD_7f:
        return local_c;
      }
      break;
    case '!':
    case '[':
    case ']':
      if (cVar7 == ']') {
        puVar9 = (uint *)(param_1[0x14] + puVar15[2] * 0x14);
      }
      else {
        puVar9 = puVar15;
      }
      piVar2 = (int *)(param_1[0x14] + puVar9[3] * 0x14);
      if (((char)puVar9[4] == '[') && ((char)piVar2[4] == ']')) {
        uVar17 = puVar9[1];
        uVar11 = uVar17 - *puVar9;
        if ((1 < uVar11) && (1 < (uint)(piVar2[1] - *piVar2))) {
          if (uVar11 < 3) {
            iVar13 = *piVar2 - uVar17;
            iVar8 = *param_1 + uVar17;
          }
          else {
            iVar13 = uVar11 - 2;
            iVar8 = *param_1 + *puVar9 + 2;
          }
          local_c = FUN_005279b0(param_1,cVar7 != ']',iVar8,iVar13);
          if (local_c < 0) {
            return local_c;
          }
          break;
        }
      }
      if ((char)puVar9[0xe] == 'D') {
        local_c = FUN_005278b0(param_1,cVar7 != ']',((char)puVar9[4] == '!') + '\x02',
                               *param_1 + puVar9[5],puVar9[6] - puVar9[5],0,
                               *(undefined4 *)
                                (param_1[0x14] +
                                (((int)puVar9 + (0x28 - param_1[0x14])) / 0x14) * 0x14),puVar9[0xc])
        ;
        if (local_c < 0) {
          return local_c;
        }
        if ((char)puVar15[4] == ']') {
          puVar9 = param_2;
          if (param_2[1] < puVar15[1]) {
            do {
              param_2 = puVar9 + 2;
              puVar16 = puVar9 + 3;
              puVar9 = param_2;
            } while (*puVar16 < puVar15[1]);
          }
        }
      }
      break;
    case '$':
      iVar13 = param_1[0xb];
      uVar17 = ~(puVar15[1] - uVar17) & 1 | 6;
      if ((*(byte *)((int)puVar15 + 0x11) & 4) == 0) {
LAB_0052aaeb:
        local_c = (*(code *)param_1[7])(uVar17,0,iVar13);
        if (local_c != 0) goto LAB_0052ac36;
        bVar6 = 0;
        local_c = 0;
      }
      else {
        local_c = (*(code *)param_1[6])();
        if (local_c != 0) goto LAB_0052ac7c;
        bVar6 = 7;
        local_c = 0;
      }
      break;
    case '&':
      iVar8 = puVar15[1] - *puVar15;
      if (iVar8 != 0) {
        iVar13 = param_1[0xb];
        pcVar12 = (char *)(*param_1 + *puVar15);
        bVar14 = 4;
        goto LAB_0052af43;
      }
      break;
    case '*':
switchD_0052aa7b_caseD_2a:
      uVar11 = puVar15[1];
      if ((*(byte *)((int)puVar15 + 0x11) & 4) == 0) {
        param_3 = (uint *)(uVar17 + 1);
        if (param_3 < uVar11) {
          do {
            local_c = (*(code *)param_1[7])(1,0,param_1[0xb]);
            if (local_c != 0) goto LAB_0052ac36;
            uVar17 = uVar17 + 2;
            uVar11 = puVar15[1];
            param_3 = (uint *)((int)param_3 + 2);
            local_c = 0;
          } while (param_3 < uVar11);
        }
        if ((uVar11 - uVar17 & 1) != 0) {
          iVar13 = param_1[0xb];
          uVar18 = 0;
          goto LAB_0052ac21;
        }
      }
      else {
        if ((uVar11 - uVar17 & 1) != 0) {
          local_c = (*(code *)param_1[6])(0,0,param_1[0xb]);
          if (local_c != 0) {
LAB_0052ac7c:
            if ((code *)param_1[9] == (code *)0x0) {
              return local_c;
            }
            (*(code *)param_1[9])("Aborted from enter_span() callback.",param_1[0xb]);
            return local_c;
          }
          uVar11 = puVar15[1];
          uVar17 = uVar17 + 1;
          local_c = 0;
        }
        uVar17 = uVar17 + 1;
        if (uVar17 < uVar11) {
          do {
            local_c = (*(code *)param_1[6])(1,0,param_1[0xb]);
            if (local_c != 0) goto LAB_0052ac7c;
            uVar17 = uVar17 + 2;
            local_c = 0;
          } while (uVar17 < puVar15[1]);
        }
      }
      break;
    case '.':
    case ':':
    case '@':
switchD_0052aa7b_caseD_2e:
      bVar14 = *(byte *)((int)puVar15 + 0x11) & 4;
      if (bVar14 == 0) {
        param_3 = (uint *)(param_1[0x14] + puVar15[2] * 0x14);
      }
      else {
        param_3 = puVar15;
      }
      piVar2 = (int *)(param_1[0x14] + param_3[3] * 0x14);
      _Src = (void *)(*param_1 + param_3[1]);
      uVar17 = *piVar2 - param_3[1];
      if (bVar14 != 0) {
        *(byte *)((int)piVar2 + 0x11) = *(byte *)((int)piVar2 + 0x11) | 0x20;
      }
      cVar7 = (char)param_3[4];
      if ((cVar7 == '@') || (cVar7 == '.')) {
        uVar11 = uVar17 + 7;
        if ((uint)param_1[0xe] < uVar11) {
          _NewSize = (uVar11 >> 1) + 0x80 + uVar11 & 0xffffff80;
          pvVar10 = realloc((void *)param_1[0xd],_NewSize);
          if (pvVar10 == (void *)0x0) {
            if ((code *)param_1[9] != (code *)0x0) {
              (*(code *)param_1[9])("realloc() failed.",param_1[0xb]);
            }
            return -1;
          }
          param_1[0xd] = (int)pvVar10;
          param_1[0xe] = _NewSize;
          cVar7 = (char)param_3[4];
        }
        puVar4 = (undefined4 *)param_1[0xd];
        pcVar12 = "mailto:";
        if (cVar7 != '@') {
          pcVar12 = "http://";
        }
        *puVar4 = *(undefined4 *)pcVar12;
        *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(pcVar12 + 4);
        *(char *)((int)puVar4 + 6) = pcVar12[6];
        memcpy((void *)(param_1[0xd] + 7),_Src,uVar17);
        _Src = (void *)param_1[0xd];
        uVar17 = uVar11;
      }
      if (((*(byte *)((int)piVar2 + 0x11) & 0x20) != 0) &&
         (local_c = FUN_005278b0(param_1,*(byte *)((int)puVar15 + 0x11) & 4,2,_Src,uVar17,1,0,0),
         local_c < 0)) {
        return local_c;
      }
      break;
    case '<':
    case '>':
      if ((*(byte *)((int)puVar15 + 0x11) & 0x20) != 0) goto switchD_0052aa7b_caseD_2e;
      bVar6 = -((*(byte *)((int)puVar15 + 0x11) & 4) != 0) & 6;
      break;
    case '\\':
      pcVar12 = (char *)(*puVar15 + 1 + *param_1);
      if ((*pcVar12 != '\r') && (*pcVar12 != '\n')) {
        iVar13 = param_1[0xb];
        iVar8 = 1;
        goto LAB_0052af43;
      }
      bVar5 = true;
      break;
    case '_':
      if ((param_1[3] & 0x4000U) == 0) goto switchD_0052aa7b_caseD_2a;
      if ((*(byte *)((int)puVar15 + 0x11) & 4) == 0) {
        if (uVar17 < puVar15[1]) {
          do {
            local_c = (*(code *)param_1[7])(9,0,param_1[0xb]);
            if (local_c != 0) goto LAB_0052ac36;
            uVar17 = uVar17 + 1;
            local_c = 0;
          } while (uVar17 < puVar15[1]);
        }
      }
      else if (uVar17 < puVar15[1]) {
        do {
          local_c = (*(code *)param_1[6])(9,0,param_1[0xb]);
          if (local_c != 0) goto LAB_0052ac7c;
          uVar17 = uVar17 + 1;
          local_c = 0;
        } while (uVar17 < puVar15[1]);
      }
      break;
    case '`':
      iVar13 = param_1[0xb];
      uVar17 = 4;
      if ((*(byte *)((int)puVar15 + 0x11) & 4) == 0) goto LAB_0052aaeb;
      local_c = (*(code *)param_1[6])(4,0,iVar13);
      if (local_c != 0) goto LAB_0052ac7c;
      bVar6 = 5;
      local_c = 0;
      break;
    case '~':
      iVar13 = param_1[0xb];
      uVar18 = 5;
      if ((*(byte *)((int)puVar15 + 0x11) & 4) == 0) {
LAB_0052ac21:
        local_c = (*(code *)param_1[7])(uVar18,0,iVar13);
        if (local_c != 0) {
LAB_0052ac36:
          if ((code *)param_1[9] == (code *)0x0) {
            return local_c;
          }
          (*(code *)param_1[9])("Aborted from leave_span() callback.",param_1[0xb]);
          return local_c;
        }
      }
      else {
        local_c = (*(code *)param_1[6])(5,0,iVar13);
        if (local_c != 0) goto LAB_0052ac7c;
      }
      break;
    case '\x7f':
      goto switchD_0052aa7b_caseD_7f;
    }
    uVar17 = puVar15[1];
    puVar9 = puVar15;
    do {
      do {
        puVar16 = puVar9 + 5;
        pbVar1 = (byte *)((int)puVar9 + 0x25);
        puVar9 = puVar16;
      } while ((*pbVar1 & 0x10) == 0);
    } while (*puVar16 < uVar17);
    puVar9 = param_2;
    local_1c = puVar15;
LAB_0052af6e:
    puVar15 = puVar16;
    if (puVar9[1] <= uVar17) {
      if (uVar3 <= uVar17) goto switchD_0052aa7b_caseD_7f;
      if ((bVar6 == 5) || (bVar6 == 7)) {
        uVar11 = uVar17;
        if (uVar17 < (uint)param_1[1]) {
          do {
            cVar7 = *(char *)(*param_1 + uVar11);
            if ((cVar7 != ' ') && (cVar7 != '\t')) break;
            uVar11 = uVar11 + 1;
          } while (uVar11 < (uint)param_1[1]);
          if (((uVar17 < uVar11) && (uVar11 - uVar17 != 0)) &&
             (local_c = (*(code *)param_1[8])(bVar6,*param_1 + uVar17,uVar11 - uVar17,param_1[0xb]),
             local_c != 0)) goto LAB_0052b0dd;
        }
        if ((local_1c[1] < uVar11) && (uVar11 < *puVar16)) {
          iVar13 = param_1[0xb];
          bVar14 = bVar6;
          goto LAB_0052b095;
        }
      }
      else {
        if (bVar6 == 6) {
          uVar11 = uVar17;
          do {
            cVar7 = *(char *)(*param_1 + uVar11);
            if ((cVar7 != ' ') && (cVar7 != '\t')) break;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar3);
          if (((uVar17 < uVar11) && (uVar11 - uVar17 != 0)) &&
             (local_c = (*(code *)param_1[8])(6,*param_1 + uVar17,uVar11 - uVar17,param_1[0xb]),
             local_c != 0)) goto LAB_0052b0dd;
          iVar13 = param_1[0xb];
          bVar14 = 6;
        }
        else {
          bVar14 = 3;
          if (bVar6 == 0) {
            if (bVar5) {
              iVar13 = param_1[0xb];
              bVar14 = 2;
              goto LAB_0052b095;
            }
            if ((*(char *)(*param_1 + puVar9[1]) == ' ') &&
               (*(char *)(*param_1 + 1 + puVar9[1]) == ' ')) {
              bVar14 = 2;
            }
          }
          iVar13 = param_1[0xb];
        }
LAB_0052b095:
        local_c = (*(code *)param_1[8])(bVar14,&DAT_005da12c,1,iVar13);
        if (local_c != 0) goto LAB_0052b0dd;
      }
      puVar9 = param_2 + 2;
      bVar5 = false;
      uVar17 = *puVar9;
      param_2 = puVar9;
    }
  } while( true );
}


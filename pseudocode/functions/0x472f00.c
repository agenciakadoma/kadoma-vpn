// rea decompile_all
// name: FUN_00472f00
// address: 0x472f00
// body: available
// range: 0x472f00-0x47325f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00472f00(int *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  QMapNodeBase *pQVar3;
  int *piVar4;
  QMapNodeBase *pQVar5;
  int in_ECX;
  int iVar6;
  QMapNodeBase *pQVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  iVar8 = *(int *)(in_ECX + 8);
  if (*(int *)(iVar8 + 4) != 0) {
    local_c = in_ECX;
    if (*(QMapNodeBase **)(iVar8 + 0xc) == (QMapNodeBase *)0x0) {
      pQVar3 = (QMapNodeBase *)(iVar8 + 8);
    }
    else {
      pQVar7 = (QMapNodeBase *)0x0;
      pQVar3 = *(QMapNodeBase **)(iVar8 + 0xc);
      do {
        if ((*(uint *)(pQVar3 + 0x14) < param_3) ||
           ((*(uint *)(pQVar3 + 0x14) <= param_3 && (*(uint *)(pQVar3 + 0x10) <= param_2)))) {
          pQVar5 = *(QMapNodeBase **)(pQVar3 + 8);
        }
        else {
          pQVar5 = *(QMapNodeBase **)(pQVar3 + 4);
          pQVar7 = pQVar3;
        }
        pQVar3 = pQVar5;
      } while (pQVar5 != (QMapNodeBase *)0x0);
      pQVar3 = (QMapNodeBase *)(iVar8 + 8);
      if (pQVar7 != (QMapNodeBase *)0x0) {
        pQVar3 = pQVar7;
      }
      if (pQVar3 != *(QMapNodeBase **)(*(int *)(in_ECX + 8) + 0x14)) {
        pQVar3 = QMapNodeBase::previousNode(pQVar3);
      }
    }
    pQVar7 = pQVar3 + 0x18;
    if (param_5 == 0) {
      piVar4 = (int *)FUN_00474780(&local_14,pQVar7,param_2,param_3,param_4);
      iVar6 = *piVar4;
      iVar8 = piVar4[1];
      if ((iVar6 != DAT_0112dc90) || (iVar8 != DAT_0112dc94)) goto LAB_00473225;
      while( true ) {
        iVar8 = *(int *)(in_ECX + 8);
        if (*(int *)(iVar8 + 0xc) == 0) {
          pQVar7 = (QMapNodeBase *)(iVar8 + 8);
        }
        else {
          pQVar7 = *(QMapNodeBase **)(iVar8 + 0x14);
        }
        if (pQVar3 == pQVar7) break;
        local_c = DAT_0112dc90;
        pQVar3 = QMapNodeBase::previousNode(pQVar3);
        piVar4 = (int *)FUN_00474780(&local_14,pQVar3 + 0x18,param_2,param_3,param_4);
        iVar6 = *piVar4;
        iVar8 = piVar4[1];
        if (iVar6 != DAT_0112dc90) goto LAB_00473225;
        if (iVar8 != DAT_0112dc94) {
          param_1[1] = iVar8;
          *param_1 = iVar6;
          return param_1;
        }
      }
    }
    else if (param_5 == 1) {
      piVar4 = (int *)FUN_00474830(&local_14,pQVar7,param_2,param_3,param_4);
      iVar6 = *piVar4;
      iVar8 = piVar4[1];
      if ((iVar6 != DAT_0112dc90) || (iVar8 != DAT_0112dc94)) goto LAB_00473225;
      pQVar3 = QMapNodeBase::nextNode(pQVar3);
      if (pQVar3 != (QMapNodeBase *)(*(int *)(in_ECX + 8) + 8)) {
        do {
          piVar4 = (int *)FUN_00474830(&local_14,pQVar3 + 0x18,param_2,param_3,param_4);
          iVar6 = *piVar4;
          iVar8 = piVar4[1];
          if ((iVar6 != DAT_0112dc90) || (iVar8 != DAT_0112dc94)) goto LAB_00473225;
          pQVar3 = QMapNodeBase::nextNode(pQVar3);
        } while (pQVar3 != (QMapNodeBase *)(*(int *)(in_ECX + 8) + 8));
      }
    }
    else if (param_5 == 2) {
      piVar4 = (int *)FUN_00474780(&local_14,pQVar7,param_2,param_3,param_4);
      iVar6 = *piVar4;
      iVar8 = piVar4[1];
      if ((iVar6 == DAT_0112dc90) && (iVar8 == DAT_0112dc94)) {
        pQVar7 = pQVar3;
        while( true ) {
          iVar1 = local_c;
          iVar8 = *(int *)(local_c + 8);
          if (*(int *)(iVar8 + 0xc) == 0) {
            pQVar5 = (QMapNodeBase *)(iVar8 + 8);
          }
          else {
            pQVar5 = *(QMapNodeBase **)(iVar8 + 0x14);
          }
          if (pQVar7 == pQVar5) break;
          pQVar7 = QMapNodeBase::previousNode(pQVar7);
          piVar4 = (int *)FUN_00474780(&local_14,pQVar7 + 0x18,param_2,param_3,param_4);
          iVar6 = *piVar4;
          iVar8 = piVar4[1];
          if (iVar6 != DAT_0112dc90) goto LAB_00473225;
          if (iVar8 != DAT_0112dc94) {
            param_1[1] = iVar8;
            *param_1 = iVar6;
            return param_1;
          }
        }
        piVar4 = (int *)FUN_00474830(&local_14,pQVar3 + 0x18,param_2,param_3,param_4);
        local_14 = *piVar4;
        iVar8 = piVar4[1];
        local_10 = iVar8;
        local_c = local_14;
        bVar2 = phmap::container_internal::operator!=
                          ((BitMask<unsigned___int64,8,3> *)&local_14,
                           (BitMask<unsigned___int64,8,3> *)&DAT_0112dc90);
        if (!bVar2) {
          pQVar3 = QMapNodeBase::nextNode(pQVar3);
          if (pQVar3 != (QMapNodeBase *)(*(int *)(iVar1 + 8) + 8)) {
            do {
              piVar4 = (int *)FUN_00474830(&local_14,pQVar3 + 0x18,param_2,param_3,param_4);
              iVar6 = *piVar4;
              iVar8 = piVar4[1];
              if ((iVar6 != DAT_0112dc90) || (iVar8 != DAT_0112dc94)) goto LAB_00473225;
              pQVar3 = QMapNodeBase::nextNode(pQVar3);
            } while (pQVar3 != (QMapNodeBase *)(*(int *)(iVar1 + 8) + 8));
          }
          goto LAB_00473243;
        }
        iVar6 = local_c;
      }
LAB_00473225:
      param_1[1] = iVar8;
      *param_1 = iVar6;
      return param_1;
    }
  }
LAB_00473243:
  iVar8 = DAT_0112dc94;
  *param_1 = DAT_0112dc90;
  param_1[1] = iVar8;
  return param_1;
}


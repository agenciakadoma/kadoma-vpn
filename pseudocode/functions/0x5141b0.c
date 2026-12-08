// rea decompile_all
// name: FUN_005141b0
// address: 0x5141b0
// body: available
// range: 0x5141b0-0x51517b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00514440) */
/* WARNING: Removing unreachable block (ram,0x0051444b) */

void FUN_005141b0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  QString *pQVar7;
  QString aQStackY_c4 [128];
  QString *pQVar8;
  QString local_28 [4];
  QString local_24 [4];
  QString local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  QString local_14;
  QString local_13;
  QString local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = (undefined4 *)*param_4;
      pcVar3 = *(code **)param_4[1];
      if (pcVar3 == FUN_00515570) {
        *puVar2 = 0;
        return;
      }
      if (pcVar3 == FUN_00515680) {
        *puVar2 = 1;
        return;
      }
      if (pcVar3 == FUN_00515410) {
        *puVar2 = 2;
        return;
      }
      if (pcVar3 == FUN_00515430) {
        *puVar2 = 3;
        return;
      }
      if (pcVar3 == FUN_00515590) {
        *puVar2 = 4;
        return;
      }
      if (pcVar3 == FUN_005154c0) {
        *puVar2 = 5;
        return;
      }
      if (pcVar3 == FUN_00515360) {
        *puVar2 = 6;
        return;
      }
      if (pcVar3 == FUN_005154a0) {
        *puVar2 = 7;
        return;
      }
      if (pcVar3 == FUN_00515340) {
        *puVar2 = 8;
        return;
      }
      if (pcVar3 == FUN_005153a0) {
        *puVar2 = 9;
        return;
      }
      if (pcVar3 == FUN_005155b0) {
        *puVar2 = 10;
        return;
      }
      if (pcVar3 == FUN_00515450) {
        *puVar2 = 0xb;
        return;
      }
      if (pcVar3 == FUN_005153c0) {
        *puVar2 = 0xc;
        return;
      }
      if (pcVar3 == FUN_005156a0) {
        *puVar2 = 0xd;
        return;
      }
      if (pcVar3 == FUN_00515380) {
        *puVar2 = 0xe;
        return;
      }
      if (pcVar3 == FUN_00515500) {
        *puVar2 = 0xf;
        return;
      }
      if (pcVar3 == FUN_005156c0) {
        *puVar2 = 0x10;
        return;
      }
      if (pcVar3 == FUN_00515630) {
        *puVar2 = 0x11;
        return;
      }
      if (pcVar3 == FUN_00515550) {
        *puVar2 = 0x12;
        return;
      }
      if (pcVar3 == FUN_005154e0) {
        *puVar2 = 0x13;
        return;
      }
      return;
    }
    if (param_2 == 1) {
      pQVar8 = (QString *)*param_4;
      switch(param_3) {
      case 0:
        uVar6 = FUN_0046edf0();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 1:
        uVar6 = FUN_0046ee60();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 2:
        uVar6 = FUN_0046ec70();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 3:
        uVar6 = FUN_0046f090();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 4:
        uVar6 = FUN_0046efd0();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 5:
        uVar6 = FUN_0046eb50();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 6:
        uVar6 = FUN_0046ed80();
        *(undefined4 *)pQVar8 = uVar6;
        return;
      case 7:
        pQVar7 = (QString *)FUN_0046ece0();
        QString::operator=(pQVar8,pQVar7);
        QString::~QString((QString *)&local_c);
        return;
      default:
        return;
      }
    }
    if (param_2 != 2) {
      return;
    }
    pQVar8 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00470400(*(undefined4 *)pQVar8);
      return;
    case 1:
      goto switchD_00515137_caseD_1;
    case 2:
      goto switchD_00515137_caseD_2;
    case 3:
      goto switchD_00515137_caseD_3;
    case 4:
      goto switchD_00515137_caseD_4;
    case 5:
      goto switchD_00515137_caseD_5;
    case 6:
      goto switchD_00515137_caseD_6;
    case 7:
      break;
    default:
      return;
    }
LAB_0051515e:
    QString::QString(aQStackY_c4 + 0x8c,pQVar8);
    FUN_004702f0();
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00515570();
    return;
  case 1:
    FUN_00515680();
    return;
  case 2:
    FUN_00515410();
    return;
  case 3:
    FUN_00515430();
    return;
  case 4:
    FUN_00515590();
    return;
  case 5:
    FUN_005154c0();
    return;
  case 6:
    FUN_00515360();
    return;
  case 7:
    FUN_005154a0();
    return;
  case 8:
    FUN_00515340();
    return;
  case 9:
    FUN_005153a0();
    return;
  case 10:
    QString::QString(aQStackY_c4 + 0x8c,(QString *)param_4[1]);
    FUN_005155b0();
    return;
  case 0xb:
    FUN_00515450();
    return;
  case 0xc:
    FUN_005153c0();
    return;
  case 0xd:
    FUN_005156a0();
    return;
  case 0xe:
    FUN_00515380();
    return;
  case 0xf:
    FUN_00515500();
    return;
  case 0x10:
    QString::QString(aQStackY_c4 + 0x8c,(QString *)param_4[1]);
    FUN_005156c0();
    return;
  case 0x11:
    FUN_00515630(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]);
    return;
  case 0x12:
    FUN_00515550();
    return;
  case 0x13:
    FUN_005154e0();
    return;
  case 0x14:
    iVar5 = 0;
    LOCK();
    iVar1 = *(int *)param_4[1];
    if (iVar1 == 0) {
      *(int *)param_4[1] = 0;
    }
    else {
      iVar5 = iVar1;
    }
    UNLOCK();
    if ((iVar5 != 0) && (iVar5 != 8)) {
      LOCK();
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    FUN_0046fa60();
    return;
  case 0x15:
    thunk_FUN_00515570();
    return;
  case 0x16:
    thunk_FUN_00515680();
    return;
  case 0x17:
    thunk_FUN_00515410();
    return;
  case 0x18:
    thunk_FUN_00515430();
    return;
  case 0x19:
    thunk_FUN_00515590();
    return;
  case 0x1a:
    thunk_FUN_005154c0();
    return;
  case 0x1b:
    thunk_FUN_00515360();
    return;
  case 0x1c:
    thunk_FUN_005154a0();
    return;
  case 0x1d:
    thunk_FUN_005153a0();
    return;
  case 0x1e:
    QString::QString(aQStackY_c4 + 0x8c,(QString *)param_4[1]);
    FUN_0046fa00();
    return;
  case 0x1f:
    FUN_0046f970();
    return;
  case 0x20:
    FUN_0046f940();
    return;
  case 0x21:
    thunk_FUN_005156a0();
    return;
  case 0x22:
    thunk_FUN_00515380();
    return;
  case 0x23:
    FUN_0046f9b0();
    return;
  case 0x24:
    QString::QString(aQStackY_c4 + 0x8c,(QString *)param_4[1]);
    FUN_0046fd60();
    return;
  case 0x25:
    FUN_0046fb80(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]);
    return;
  case 0x26:
    thunk_FUN_00515550();
    return;
  case 0x27:
    thunk_FUN_005154e0();
    return;
  case 0x28:
    uVar6 = FUN_00470070(*(undefined4 *)param_4[1]);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x29:
    FUN_0046f880(&local_10);
    goto LAB_005146d1;
  case 0x2a:
    FUN_004711f0(&local_10);
LAB_005146d1:
    puVar2 = (undefined4 *)*param_4;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_10;
      puVar2[1] = local_c;
      return;
    }
    break;
  case 0x2b:
    uVar4 = FUN_0046e5d0();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x2c:
    uVar4 = FUN_0046f4a0();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x2d:
    uVar4 = FUN_0046f250();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x2e:
    uVar4 = FUN_0046f510();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x2f:
    uVar6 = FUN_0046edf0();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x30:
    FUN_00470400(*(undefined4 *)param_4[1]);
    return;
  case 0x31:
    FUN_00470400(*(undefined4 *)param_4[1]);
    return;
  case 0x32:
    FUN_0046f770();
    return;
  case 0x33:
    FUN_0046e800();
    return;
  case 0x34:
    FUN_0046fdc0(param_4[1]);
    return;
  case 0x35:
    FUN_0046e850(param_4[1]);
    return;
  case 0x36:
    FUN_0046ef60(*(undefined4 *)param_4[1]);
    return;
  case 0x37:
    FUN_0046fe30(&local_c);
    goto LAB_00514d90;
  case 0x38:
    FUN_0046e770(&local_c);
    goto LAB_00514d90;
  case 0x39:
    FUN_00470f60(&local_c);
    goto LAB_00514d90;
  case 0x3a:
    FUN_00470ff0(&local_c);
    goto LAB_00514d90;
  case 0x3b:
    FUN_0046e8c0(&local_c);
    goto LAB_00514d90;
  case 0x3c:
    FUN_00471160(&local_c);
    goto LAB_00514d90;
  case 0x3d:
    uVar6 = FUN_0046f830();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x3e:
    FUN_0046eae0(*(undefined4 *)param_4[1]);
    return;
  case 0x3f:
    FUN_0046ece0();
    goto LAB_00514d90;
  case 0x40:
    pQVar8 = (QString *)param_4[1];
    goto LAB_0051515e;
  case 0x41:
    uVar6 = FUN_0046ee60();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x42:
switchD_00515137_caseD_1:
    FUN_00470470();
    return;
  case 0x43:
    uVar6 = FUN_0046f090();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x44:
switchD_00515137_caseD_3:
    FUN_00470ec0();
    return;
  case 0x45:
    FUN_0046e720();
    return;
  case 0x46:
switchD_00515137_caseD_4:
    FUN_004704e0();
    return;
  case 0x47:
    uVar6 = FUN_0046efd0();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x48:
switchD_00515137_caseD_5:
    FUN_00470210();
    return;
  case 0x49:
    uVar6 = FUN_0046eb50();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x4a:
    FUN_0046e6d0();
    return;
  case 0x4b:
switchD_00515137_caseD_6:
    FUN_00470390();
    return;
  case 0x4c:
    uVar6 = FUN_0046ed80();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x4d:
    uVar6 = FUN_0046ec70();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x4e:
switchD_00515137_caseD_2:
    FUN_00470280();
    return;
  case 0x4f:
    uVar6 = FUN_0046f040();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    break;
  case 0x50:
    FUN_0046ebc0(&local_c,*(undefined4 *)param_4[1]);
    goto LAB_00514d90;
  case 0x51:
    FUN_0046f100(local_28,*(undefined4 *)param_4[1]);
    pQVar8 = (QString *)*param_4;
    if (pQVar8 != (QString *)0x0) {
      QString::operator=(pQVar8,local_28);
      QString::operator=(pQVar8 + 4,local_24);
      QString::operator=(pQVar8 + 8,local_20);
      *(undefined4 *)(pQVar8 + 0xc) = local_1c;
      *(undefined4 *)(pQVar8 + 0x10) = local_18;
      pQVar8[0x14] = local_14;
      pQVar8[0x15] = local_13;
      pQVar8[0x16] = local_12;
    }
    FUN_00452150();
    return;
  case 0x52:
    FUN_0046ff40(*(undefined4 *)param_4[1]);
    return;
  case 0x53:
    FUN_00471080(&local_c);
    goto LAB_00514d90;
  case 0x54:
    FUN_0046eed0(&local_c);
    goto LAB_00514d90;
  case 0x55:
    uVar4 = FUN_0046e640(*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x56:
    FUN_004700f0(*(undefined4 *)param_4[1]);
    return;
  case 0x57:
    FUN_00470180(*(undefined4 *)param_4[1]);
    return;
  case 0x58:
    FUN_0046f5b0();
    return;
  case 0x59:
    FUN_0046ffb0();
    return;
  case 0x5a:
    FUN_00470020();
    return;
  case 0x5b:
    uVar4 = FUN_0046f560();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x5c:
    QString::QString(aQStackY_c4 + 0x8c,(QString *)param_4[3]);
    FUN_0046fec0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]);
    return;
  case 0x5d:
    QString::QString(aQStackY_c4 + 0x8c,(QString *)param_4[1]);
    FUN_0046f7c0(&local_c);
LAB_00514d90:
    if ((QString *)*param_4 != (QString *)0x0) {
      QString::operator=((QString *)*param_4,(QString *)&local_c);
    }
    QString::~QString((QString *)&local_c);
    return;
  }
  return;
}


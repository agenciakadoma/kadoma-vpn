// rea decompile_all
// name: FUN_00510e70
// address: 0x510e70
// body: available
// range: 0x510e70-0x511690 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00510e70(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      if ((param_3 == 0x10) && (*(int *)param_4[1] == 2)) {
        uVar4 = FUN_00510d50();
        *(undefined4 *)*param_4 = uVar4;
        return;
      }
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined4 *)*param_4;
      pcVar2 = *(code **)param_4[1];
      if (pcVar2 == FUN_00511980) {
        *puVar1 = 0;
        return;
      }
      if (pcVar2 == FUN_005118e0) {
        *puVar1 = 1;
        return;
      }
      if (pcVar2 == FUN_005118a0) {
        *puVar1 = 2;
        return;
      }
      if (pcVar2 == FUN_005118c0) {
        *puVar1 = 3;
        return;
      }
      if (pcVar2 == FUN_00511740) {
        *puVar1 = 4;
        return;
      }
      if (pcVar2 == FUN_00511820) {
        *puVar1 = 5;
        return;
      }
      if (pcVar2 == FUN_005117c0) {
        *puVar1 = 6;
        return;
      }
      if (pcVar2 == FUN_005117e0) {
        *puVar1 = 7;
        return;
      }
      if (pcVar2 == FUN_00511800) {
        *puVar1 = 8;
        return;
      }
      return;
    }
    if (param_2 == 1) {
      puVar1 = (undefined4 *)*param_4;
      if (param_3 == 0) {
        uVar4 = FUN_00449a30();
        *puVar1 = uVar4;
        return;
      }
      if (param_3 == 1) {
        uVar3 = FUN_00449a50();
        *(undefined1 *)puVar1 = uVar3;
        return;
      }
      if (param_3 == 2) {
        uVar3 = FUN_00449a80();
        *(undefined1 *)puVar1 = uVar3;
        return;
      }
      return;
    }
    if (param_2 != 2) {
      return;
    }
    if (param_3 != 0) {
      if (param_3 == 1) {
        FUN_0044af90();
        return;
      }
      if (param_3 == 2) {
        FUN_0044b060();
        return;
      }
      return;
    }
LAB_0051167a:
    FUN_0044af50();
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00511980();
    return;
  case 1:
    FUN_00448d80(param_4[1]);
    FUN_005118e0();
    return;
  case 2:
    FUN_005118a0();
    return;
  case 3:
    FUN_005118c0();
    return;
  case 4:
    QString::QString((QString *)((int)register0x00000010 + -0x1c),(QString *)param_4[1]);
    FUN_00511740();
    return;
  case 5:
    QString::QString((QString *)((int)register0x00000010 + -0x1c),(QString *)param_4[1]);
    FUN_00511820();
    return;
  case 6:
    FUN_005117c0();
    return;
  case 7:
    FUN_005117e0();
    return;
  case 8:
    FUN_00511800();
    return;
  case 9:
    FUN_0044a780(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    return;
  case 10:
    FUN_0044a780(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
    return;
  case 0xb:
    FUN_0052e000(param_4[1]);
    FUN_0044a6f0(in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                 in_stack_ffffffdc,in_stack_ffffffe0);
    return;
  case 0xc:
    FUN_00448d80(param_4[1]);
    FUN_0044a300();
    return;
  case 0xd:
    FUN_0044a460(*(undefined4 *)param_4[1]);
    return;
  case 0xe:
    QString::QString((QString *)((int)register0x00000010 + -0x1c),(QString *)param_4[1]);
    FUN_0044a5b0();
    return;
  case 0xf:
    puVar1 = (undefined4 *)param_4[1];
    FUN_0044a890(*puVar1,puVar1[1],puVar1[2],puVar1[3],*(undefined4 *)param_4[2]);
    return;
  case 0x10:
    FUN_0044a680(param_4[1],param_4[2]);
    return;
  case 0x11:
    FUN_0044a950();
    return;
  case 0x12:
    FUN_0044a0b0();
    return;
  case 0x13:
    uVar4 = FUN_00449a30();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x14:
    goto LAB_0051167a;
  case 0x15:
    FUN_00449aa0(*(undefined4 *)param_4[1]);
    return;
  case 0x16:
    FUN_0044b0e0(*(undefined4 *)param_4[1]);
    return;
  case 0x17:
    uVar3 = FUN_00449a50();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x18:
    FUN_0044af90();
    return;
  case 0x19:
    uVar3 = FUN_00449a80();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x1a:
    FUN_0044b060();
    return;
  case 0x1b:
    uVar3 = FUN_0044a010(*(undefined4 *)param_4[1]);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x1c:
    FUN_00449480();
    return;
  case 0x1d:
    FUN_004493c0(*(undefined4 *)param_4[1]);
    return;
  case 0x1e:
    FUN_004494c0(*(undefined4 *)param_4[1]);
    return;
  case 0x1f:
    FUN_00449600(&local_c);
    goto LAB_005112bb;
  case 0x20:
    uVar3 = FUN_00449ed0();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x21:
    uVar3 = FUN_0044a060();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x22:
    FUN_0044a490();
    return;
  case 0x23:
    FUN_004499f0();
    puVar1 = (undefined4 *)*param_4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_10;
      puVar1[1] = local_c;
      return;
    }
    break;
  case 0x24:
    FUN_00449970();
LAB_005112bb:
    if ((QString *)*param_4 != (QString *)0x0) {
      QString::operator=((QString *)*param_4,(QString *)&local_c);
    }
    QString::~QString((QString *)&local_c);
    return;
  case 0x25:
    uVar3 = FUN_00449f90();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x26:
    uVar4 = FUN_00449a20();
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar4;
      return;
    }
    break;
  case 0x27:
    uVar3 = FUN_00449770();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x28:
    uVar3 = FUN_00449f10();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x29:
    uVar3 = FUN_00449f50();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
    break;
  case 0x2a:
    uVar3 = FUN_00449fd0();
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar3;
      return;
    }
  }
  return;
}


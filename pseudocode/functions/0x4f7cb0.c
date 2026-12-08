// rea decompile_all
// name: FUN_004f7cb0
// address: 0x4f7cb0
// body: available
// range: 0x4f7cb0-0x4f7ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f7cb0(char param_1)

{
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 uVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  QObject *local_8;
  
  if ((char)in_ECX[7] != '\0') {
    return;
  }
  piVar7 = in_ECX + 8;
  if (in_ECX[8] == 0) {
    return;
  }
  piVar4 = (int *)FUN_00433ea0(in_ECX[8] + 4);
  if (*piVar4 == 0) {
    return;
  }
  if (in_ECX[9] == 0) {
    return;
  }
  piVar4 = in_ECX + 10;
  if (in_ECX[10] == 0) {
    return;
  }
  piVar5 = (int *)FUN_00433ea0(in_ECX[10] + 4);
  if (*piVar5 == 0) {
    return;
  }
  if (in_ECX[0xb] == 0) {
    return;
  }
  local_8 = (QObject *)(in_ECX + -6);
  *(undefined1 *)(in_ECX + 7) = 1;
  cVar2 = FUN_004f71e0();
  pvVar1 = DAT_011306a8;
  if (cVar2 != '\0') {
    DAT_011306a8 = (void *)0x0;
    DAT_011306ac = 0;
    if (pvVar1 != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(pvVar1);
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar1);
      }
    }
    FUN_004f7f10(0);
    goto LAB_004f7e33;
  }
  cVar2 = FUN_004f7130();
  if (((cVar2 != '\0') || (cVar2 = (**(code **)(*in_ECX + 0x2c))(), cVar2 != '\0')) &&
     (param_1 != '\0')) {
    piVar5 = (int *)FUN_004f76a0();
    if (piVar5 == in_ECX + -6) {
      uVar3 = (**(code **)(*in_ECX + 0xc))();
      piVar5 = (int *)FUN_004f7780(uVar3);
      uVar8 = 1;
      if (piVar5 == in_ECX + -6) {
        FUN_004f7f10(0);
        goto LAB_004f7da1;
      }
    }
    else {
      uVar8 = 8;
    }
    (**(code **)(piVar5[6] + 0x24))(uVar8);
  }
LAB_004f7da1:
  cVar2 = FUN_004f70b0();
  if (cVar2 != '\0') {
    FUN_004f6260(piVar4);
  }
  piVar5 = piVar4;
  FUN_004f62f0(piVar4);
  FUN_004f6260(piVar5);
  piVar5 = piVar7;
  FUN_004f62f0(piVar7);
  FUN_004f6260(piVar5);
  iVar6 = FUN_004f62c0();
  if (iVar6 == 0) {
    return;
  }
LAB_004f7e33:
  pvVar1 = (void *)*piVar4;
  *piVar4 = 0;
  in_ECX[0xb] = 0;
  if (pvVar1 != (void *)0x0) {
    piVar4 = (int *)FUN_00433eb0(pvVar1);
    LOCK();
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      free(pvVar1);
    }
  }
  pvVar1 = (void *)*piVar7;
  *piVar7 = 0;
  in_ECX[9] = 0;
  if (pvVar1 != (void *)0x0) {
    piVar7 = (int *)FUN_00433eb0(pvVar1);
    LOCK();
    iVar6 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      free(pvVar1);
    }
  }
  local_14 = 0;
  local_10 = 0;
  local_1c = 0;
  local_18 = 0;
  QObject::disconnect((QObject *)&DAT_0112dff8,(QMetaMethod *)&local_1c,local_8,
                      (QMetaMethod *)&local_14);
  return;
}


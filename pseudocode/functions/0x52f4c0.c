// rea decompile_all
// name: FUN_0052f4c0
// address: 0x52f4c0
// body: available
// range: 0x52f4c0-0x52f639 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0052f4c0(uint param_1,int param_2)

{
  undefined1 *puVar1;
  uint _Size;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  undefined8 local_10;
  void *local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar5 = in_ECX[1];
  if (param_1 == uVar5) {
    return 1;
  }
  if (param_1 < uVar5) {
    if (*in_ECX == 0) {
      return 0;
    }
    puVar1 = (undefined1 *)(*in_ECX + param_1);
    if (puVar1 != (undefined1 *)0x0) {
      for (iVar4 = uVar5 - param_1; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
    }
    in_ECX[1] = param_1;
    return 1;
  }
  local_10 = 0;
  FUN_0052f270();
  iVar4 = FUN_0052f2a0(param_1);
  if (iVar4 == 0) goto LAB_0052f572;
  iVar4 = FUN_0052f490();
  if (iVar4 == 0) {
LAB_0052f59b:
    if (param_2 != 0) {
      iVar4 = FUN_0052f490();
      iVar3 = FUN_0052f490();
      uVar5 = iVar3 - iVar4;
      if (param_1 < uVar5) goto LAB_0052f572;
      if (uVar5 != 0) {
        iVar4 = FUN_0052f490();
        puVar1 = (undefined1 *)(iVar4 + (int)(void *)local_10);
        if (puVar1 == (undefined1 *)0x0) goto LAB_0052f572;
        do {
          *puVar1 = 0;
          puVar1 = puVar1 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    FUN_0052f650(&local_10);
    if (*in_ECX != 0) {
      FUN_0052f280();
      return 1;
    }
  }
  else {
    uVar5 = in_ECX[1];
    local_8 = (void *)*in_ECX;
    if (param_1 < uVar5) {
      _Size = FUN_0052f490();
      uVar5 = param_1;
    }
    else {
      _Size = FUN_0052f490();
      if (uVar5 == 0) goto LAB_0052f59b;
    }
    if ((void *)local_10 == (void *)0x0) {
LAB_0052f560:
      piVar2 = _errno();
      *piVar2 = 0x16;
    }
    else {
      if ((local_8 != (void *)0x0) && (uVar5 <= _Size)) {
        memcpy((void *)local_10,local_8,uVar5);
        goto LAB_0052f59b;
      }
      memset((void *)local_10,0,_Size);
      if (local_8 == (void *)0x0) goto LAB_0052f560;
      if (uVar5 <= _Size) goto LAB_0052f572;
      piVar2 = _errno();
      *piVar2 = 0x22;
    }
    _invalid_parameter_noinfo();
  }
LAB_0052f572:
  FUN_0052f280();
  return 0;
}


// rea decompile_all
// name: FUN_0055e540
// address: 0x55e540
// body: available
// range: 0x55e540-0x55e6d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x55e6d0 to 0x55ead0 FUN_0055ead0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0055e540(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  short *psVar8;
  undefined8 *puVar9;
  undefined4 *in_ECX;
  undefined1 local_48 [12];
  undefined8 local_3c;
  undefined4 *local_2c;
  int *local_28;
  short *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b616d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  local_1c = param_2;
  local_18 = *in_ECX;
  local_8 = 0;
  local_2c = (undefined4 *)0x0;
  local_20 = in_ECX;
  puVar7 = (undefined4 *)FUN_0059547c(0x40,DAT_011299cc ^ (uint)(local_48 + 0x44));
  puVar1 = puVar7 + 4;
  local_8 = 1;
  psVar3 = (short *)*local_1c;
  *puVar1 = 0;
  puVar7[8] = 0;
  puVar7[9] = 7;
  local_24 = psVar3 + 1;
  psVar8 = psVar3;
  do {
    sVar2 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar2 != 0);
  local_2c = puVar7;
  FUN_004958c0(psVar3,(int)psVar8 - (int)local_24 >> 1);
  puVar7[10] = 0;
  puVar7[0xe] = 0;
  puVar7[0xf] = 0;
  uVar4 = local_1c[2];
  uVar5 = local_1c[3];
  uVar6 = local_1c[4];
  puVar7[10] = local_1c[1];
  puVar7[0xb] = uVar4;
  puVar7[0xc] = uVar5;
  puVar7[0xd] = uVar6;
  *(undefined8 *)(puVar7 + 0xe) = *(undefined8 *)(local_1c + 5);
  local_1c[5] = 0;
  local_1c[6] = 7;
  *(undefined2 *)(local_1c + 1) = 0;
  *puVar7 = local_18;
  puVar7[1] = local_18;
  puVar7[2] = local_18;
  *(undefined2 *)(puVar7 + 3) = 0;
  local_8 = 2;
  puVar9 = (undefined8 *)FUN_0055e220(local_48,puVar1);
  local_3c = *puVar9;
  local_18 = *(int *)(puVar9 + 1);
  if (*(char *)(local_18 + 0xd) == '\0') {
    local_11 = FUN_0055e140(puVar1,local_18 + 0x10);
    if (local_11 == '\0') {
      FUN_0055eae0();
      FUN_0055eae0();
      FUN_005951ba(puVar7,0x40);
      goto LAB_0055e6b2;
    }
  }
  if (local_20[1] == 0x3ffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_0055ead0();
  }
  local_18 = Insert_node((undefined4)local_3c,local_3c._4_4_,puVar7);
  local_11 = '\x01';
LAB_0055e6b2:
  *local_28 = local_18;
  *(char *)(local_28 + 1) = local_11;
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_0052fba0
// address: 0x52fba0
// body: available
// range: 0x52fba0-0x52fcc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0052fba0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar11 = FUN_0052f490();
  if (uVar11 == 0) {
    return 0;
  }
  if ((uVar11 & 3) != 0) {
    return 0;
  }
  uVar3 = *param_1;
  uVar11 = uVar11 >> 1;
  if (uVar3 == 0) {
    return 0;
  }
  uVar14 = 0;
  uVar1 = uVar3 + uVar11;
  if (uVar11 != 0) {
    if ((0x3f < uVar11) && (((uVar1 - 1) + uVar11 < uVar3 || ((uVar3 - 1) + uVar11 < uVar1)))) {
      puVar12 = (uint *)(uVar3 + 0x10);
      puVar15 = (uint *)(uVar1 + 0x30);
      do {
        uVar14 = uVar14 + 0x40;
        uVar4 = puVar15[-0xb];
        uVar5 = puVar15[-10];
        uVar6 = puVar15[-9];
        puVar12[-4] = puVar15[-0xc] ^ puVar12[-4];
        puVar12[-3] = uVar4 ^ puVar12[-3];
        puVar12[-2] = uVar5 ^ puVar12[-2];
        puVar12[-1] = uVar6 ^ puVar12[-1];
        puVar2 = (uint *)((uVar1 - uVar3) + -0x40 + (int)(puVar12 + 0x10));
        uVar4 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        *puVar12 = *puVar2 ^ *puVar12;
        puVar12[1] = uVar4 ^ puVar12[1];
        puVar12[2] = uVar5 ^ puVar12[2];
        puVar12[3] = uVar6 ^ puVar12[3];
        uVar4 = puVar15[-3];
        uVar5 = puVar15[-2];
        uVar6 = puVar15[-1];
        uVar7 = *puVar15;
        uVar8 = puVar15[1];
        uVar9 = puVar15[2];
        uVar10 = puVar15[3];
        puVar12[4] = puVar15[-4] ^ puVar12[4];
        puVar12[5] = uVar4 ^ puVar12[5];
        puVar12[6] = uVar5 ^ puVar12[6];
        puVar12[7] = uVar6 ^ puVar12[7];
        puVar12[8] = puVar12[8] ^ uVar7;
        puVar12[9] = puVar12[9] ^ uVar8;
        puVar12[10] = puVar12[10] ^ uVar9;
        puVar12[0xb] = puVar12[0xb] ^ uVar10;
        puVar12 = puVar12 + 0x10;
        puVar15 = puVar15 + 0x10;
      } while (uVar14 < (uVar11 & 0xffffffc0));
      if (uVar11 <= uVar14) goto LAB_0052fc93;
    }
    iVar16 = uVar11 - uVar14;
    pbVar13 = (byte *)(uVar14 + uVar3);
    do {
      *pbVar13 = *pbVar13 ^ pbVar13[uVar1 - uVar3];
      iVar16 = iVar16 + -1;
      pbVar13 = pbVar13 + 1;
    } while (iVar16 != 0);
  }
LAB_0052fc93:
  iVar16 = FUN_0052f4c0(uVar11,0);
  if ((iVar16 == 0) || (iVar16 = FUN_0052f9a0(param_1), iVar16 == 0)) {
    return 0;
  }
  return 1;
}


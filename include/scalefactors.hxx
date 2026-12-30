#ifndef GUARD_SCALEFACTORS_H
#define GUARD_SCALEFACTORS_H

namespace scalefactor {
namespace muon {
ROOT::RDF::RNode FsrPhoton_recovery (ROOT::RDF::RNode df, const std::string &fsrphoton_index, 
                                const std::string &photon_index, 
                                const std::string &photon_reliso, const std::string &photon_dROverEt2, 
                                const std::string &photon_pt, const std::string &photon_phi, const std::string &photon_eta, 
                                const std::string &muon_pt, const std::string &muon_phi, const std::string &muon_eta, const std::string &muon_mass);
ROOT::RDF::RNode KIT_MuonPtScale(ROOT::RDF::RNode df, const std::string &pt, const std::string &pt_pre_corr,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, const std::string &pt_corrected, 
                    const std::string &sf_file, const std::string &data_type);
ROOT::RDF::RNode KIT_MuonPtRes(ROOT::RDF::RNode df, const std::string &pt, const std::string &pt_pre_corr, 
                    const std::string &phi, const std::string &eta,
                    const std::string &nL, const std::string &evtNumber,
                    const std::string &lumiNumber, const std::string &charge, const std::string &pt_corrected,
                    const std::string &sf_file, const std::string &variation,
                    const std::string &data_type, const std::string &s_variation);
ROOT::RDF::RNode Rochester_MuonPtRes(ROOT::RDF::RNode df, const std::string &pt, const std::string &pt_pre_corr, const std::string &indextoGen, const std::string &GenPt,
                    const std::string &phi, const std::string &eta,
                    const std::string &charge, const std::string &nL, const std::string &evtNumber,
                    const std::string &lumiNumber, const std::string &pt_corrected,
                    const std::string &sf_file, const std::string &variation,
                    const std::string &data_type);
ROOT::RDF::RNode HighPtSmear(ROOT::RDF::RNode df, const std::string &pt, const std::string &eta, const std::string &phi, 
                             const std::string &nL, const std::string &evtNumber, const std::string &lumiNumber, const std::string &pt_smeared, 
                             const double a_barrel, const double b_barrel, const double c_barrel, const double d_barrel,
                             const double a_endcap, const double b_endcap, const double c_endcap, const double d_endcap, const double factor, const std::string &sf_file);

ROOT::RDF::RNode HighPtScaleData(ROOT::RDF::RNode df, const std::string &pt_raw, const std::string &pt_BSC, const std::string &pt_ReltuneP, const std::string &pt_BSC_Err,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, 
                    const std::string &variation_BSC, const std::string &variation_tuneP, const std::string &pt_corrected, 
                    const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode HighPtScaleData_PureTunepPT(ROOT::RDF::RNode df, const std::string &pt_raw, const std::string &pt_BSC, const std::string &pt_ReltuneP, const std::string &pt_BSC_Err,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, 
                    const std::string &variation_BSC, const std::string &variation_tuneP, const std::string &pt_corrected, 
                    const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode HighPtScaleData_BSCTunepPT(ROOT::RDF::RNode df, const std::string &pt_raw, const std::string &pt_BSC, const std::string &pt_ReltuneP, const std::string &pt_BSC_Err,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, 
                    const std::string &variation_BSC, const std::string &variation_tuneP, const std::string &pt_corrected, 
                    const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode HighPtScaleData_BSCTunepPTCorr(ROOT::RDF::RNode df, const std::string &pt_raw, const std::string &pt_BSC, const std::string &pt_ReltuneP, const std::string &pt_BSC_Err,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, 
                    const std::string &variation_BSC, const std::string &variation_tuneP, const std::string &pt_corrected, 
                    const std::string &sf_file,
                    const std::string &idAlgorithm);                 
ROOT::RDF::RNode HighPtScale(ROOT::RDF::RNode df, const std::string &pt_raw, const std::string &pt_BSC, const std::string &pt_ReltuneP, const std::string &pt_BSC_Err,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, 
                    const std::string &variation_BSC, const std::string &variation_tuneP, const std::string &pt_corrected, 
                    const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode HighPtScale_BSCTunepPT(ROOT::RDF::RNode df, const std::string &pt_raw, const std::string &pt_BSC, const std::string &pt_ReltuneP, const std::string &pt_BSC_Err,
                    const std::string &phi, const std::string &eta, 
                    const std::string &charge, 
                    const std::string &variation_BSC, const std::string &variation_tuneP, const std::string &pt_corrected, 
                    const std::string &sf_file,
                    const std::string &idAlgorithm);

// ROOT::RDF::RNode MuonmomentumBSC(ROOT::RDF::RNode df, const std::string &pt, const std::string &phi, const std::string &eta, 
//                     const std::string &ptErr, const std::string &variation, const std::string &ptBSC);
ROOT::RDF::RNode id_rooworkspace(ROOT::RDF::RNode df, const std::string &pt,
                                 const std::string &eta,
                                 const std::string &id_output,
                                 const std::string &workspace_name,
                                 const std::string &id_functor_name,
                                 const std::string &id_arguments);
ROOT::RDF::RNode iso_rooworkspace(ROOT::RDF::RNode df, const std::string &pt,
                                  const std::string &eta,
                                  const std::string &iso,
                                  const std::string &iso_output,
                                  const std::string &workspace_name,
                                  const std::string &iso_functor_name,
                                  const std::string &iso_arguments);
ROOT::RDF::RNode id(ROOT::RDF::RNode df, const std::string &pt,
                    const std::string &eta, const std::string &year_id,
                    const std::string &variation, const std::string &id_output,
                    const std::string &sf_file, const std::string &idAlgorithm);
ROOT::RDF::RNode id_vhmm(ROOT::RDF::RNode df, const std::string &p4, 
                    const std::string &year_id,
                    const std::string &variation, const std::string &id_output,
                    const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode mvatth_vhmm(ROOT::RDF::RNode df, const std::string &p4, 
                    const std::string &year_id,
                    const std::string &variation, const std::string &id_output,
                    const std::string &sf_file,
                    const std::string &idAlgorithm,
                    const int &pdgid);
ROOT::RDF::RNode iso(ROOT::RDF::RNode df, const std::string &pt,
                     const std::string &eta, const std::string &year_id,
                     const std::string &variation,
                     const std::string &iso_output, const std::string &sf_file,
                     const std::string &idAlgorithm);
ROOT::RDF::RNode iso_vhmm(ROOT::RDF::RNode df, const std::string &p4, 
                     const std::string &year_id,
                     const std::string &variation,
                     const std::string &iso_output, const std::string &sf_file,
                     const std::string &idAlgorithm);
ROOT::RDF::RNode muon_sf_vhmm(ROOT::RDF::RNode df, const std::string &p4,
                         const std::string &output,
                         const std::string &sf_file,
                         const std::string correctiontype,
                         const std::string &idAlgorithm,
                         const float &extrapolation_factor = 1.0);
ROOT::RDF::RNode muon_sf_vhmm_highpt(ROOT::RDF::RNode df, const std::string &p4,
                         const std::string &output,
                         const std::string &sf_file,
                         const std::string correctiontype,
                         const std::string &idAlgorithm,
                         const float &extrapolation_factor = 1.0);
ROOT::RDF::RNode reco_mu_vhmm(ROOT::RDF::RNode df, const std::string &p4, 
                    const std::string &year_id,
                    const std::string &variation, const std::string &id_output,
                    const std::string &sf_file,
                    const std::string &idAlgorithm);
} // namespace muon
namespace tau {

ROOT::RDF::RNode
id_vsJet_lt(ROOT::RDF::RNode df, const std::string &pt,
            const std::string &decayMode, const std::string &genMatch,
            const std::vector<int> &selectedDMs, const std::string &wp,
            const std::string &sf_vsjet_tau30to35,
            const std::string &sf_vsjet_tau35to40,
            const std::string &sf_vsjet_tau40to500,
            const std::string &sf_vsjet_tau500to1000,
            const std::string &sf_vsjet_tau1000toinf,
            const std::string &sf_dependence, const std::string &id_output,
            const std::string &sf_file, const std::string &idAlgorithm);
ROOT::RDF::RNode id_vsJet_lt_embedding(
    ROOT::RDF::RNode df, const std::string &pt, const std::string &wp,
    const std::string &sf_vsjet_tau20to25,
    const std::string &sf_vsjet_tau25to30,
    const std::string &sf_vsjet_tau30to35,
    const std::string &sf_vsjet_tau35to40,
    const std::string &sf_vsjet_tau40toInf, const std::string &id_output,
    const std::string &sf_file, const std::string &correctionset);
ROOT::RDF::RNode id_vsJet_tt_embedding(
    ROOT::RDF::RNode df, const std::string &decaymode, const std::string &wp,
    const std::string &sf_vsjet_tauDM0, const std::string &sf_vsjet_tauDM1,
    const std::string &sf_vsjet_tauDM10, const std::string &sf_vsjet_tauDM11,
    const std::string &id_output, const std::string &sf_file,
    const std::string &correctionset);
ROOT::RDF::RNode id_vsJet_tt(
    ROOT::RDF::RNode df, const std::string &pt, const std::string &decayMode,
    const std::string &genMatch, const std::vector<int> &selectedDMs,
    const std::string &wp, const std::string &sf_vsjet_tauDM0,
    const std::string &sf_vsjet_tauDM1, const std::string &sf_vsjet_tauDM10,
    const std::string &sf_vsjet_tauDM11, const std::string &sf_dependence,
    const std::string &id_output, const std::string &sf_file,
    const std::string &idAlgorithm);
ROOT::RDF::RNode
id_vsEle(ROOT::RDF::RNode df, const std::string &eta,
         const std::string &decayMode, const std::string &genMatch,
         const std::vector<int> &selectedDMs, const std::string &wp,
         const std::string &sf_vsele_barrel, const std::string &sf_vsele_endcap,
         const std::string &id_output, const std::string &sf_file,
         const std::string &idAlgorithm);
ROOT::RDF::RNode
id_vsMu(ROOT::RDF::RNode df, const std::string &eta,
        const std::string &decayMode, const std::string &genMatch,
        const std::vector<int> &selectedDMs, const std::string &wp,
        const std::string &sf_vsmu_wheel1, const std::string &sf_vsmu_wheel2,
        const std::string &sf_vsmu_wheel3, const std::string &sf_vsmu_wheel4,
        const std::string &sf_vsmu_wheel5, const std::string &id_output,
        const std::string &sf_file, const std::string &idAlgorithm);
ROOT::RDF::RNode
tau_trigger_sf(ROOT::RDF::RNode df, const std::string &decaymode,
               const std::string &pt, const std::string &wp,
               const std::string &type, const std::string &id_output,
               const std::string &sf_file, const std::string &correctionset);
} // namespace tau

namespace electron {

ROOT::RDF::RNode id(ROOT::RDF::RNode df, const std::string &pt,
                    const std::string &eta, const std::string &year_id,
                    const std::string &wp, const std::string &variation,
                    const std::string &id_output, const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode id_e_vhmm(ROOT::RDF::RNode df,
                    const std::string &p4, const std::string &year_id,
                    const std::string &wp, const std::string &variation,
                    const std::string &id_output, const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode custom_e_vhmm(ROOT::RDF::RNode df,
                    const std::string &p4, const std::string &year_id,
                    const std::string &wp, const std::string &variation,
                    const std::string &id_output, const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode reco_e_vhmm(ROOT::RDF::RNode df,
                    const std::string &p4, const std::string &year_id,
                    const std::string &variation,
                    const std::string &id_output, const std::string &sf_file,
                    const std::string &idAlgorithm);
ROOT::RDF::RNode promptMVA_e_vhmm(ROOT::RDF::RNode df,
                    const std::string &p4, const std::string &year_id,
                    const std::string &variation,
                    const std::string &id_output, const std::string &sf_file,
                    const std::string &idAlgorithm);
} // namespace electron

namespace jet {

// ROOT::RDF::RNode
// btagSF_2WPs(ROOT::RDF::RNode df, const std::string &pt, const std::string &eta,
//             const std::string &btag_discr, const std::string &flavor,
//             const std::string &jet_mask, const std::string &bjet_mask,
//             const std::string &jet_veto_mask, const std::string &variation,
//             const std::string &sf_output, const std::string &sf_file,
//             const std::string &loose_eff_file, const std::string &medium_eff_file,
//             const std::string &year, const std::string &channel, 
//             const float &loose_cut, const float &medium_cut, const std::string &btag_label);
ROOT::RDF::RNode
btagSF_2WPs(ROOT::RDF::RNode df, const std::string &pt, const std::string &eta,
            const std::string &btag_discr, const std::string &flavor,
            const std::string &jet_mask, const std::string &bjet_mask,
            const std::string &jet_veto_mask, const std::string &variation,
            const std::string &sf_output, const std::string &sf_file,
            const float &loose_cut, const std::string &btag_label);

ROOT::RDF::RNode
btagSF(ROOT::RDF::RNode df, const std::string &pt, const std::string &eta,
       const std::string &btag_discr, const std::string &flavor,
       const std::string &jet_mask, const std::string &bjet_mask,
       const std::string &jet_veto_mask, const std::string &variation,
       const std::string &sf_output, const std::string &sf_file,
       const std::string &corr_algorithm);
ROOT::RDF::RNode
btagSF_run2(ROOT::RDF::RNode df, const std::string &pt, const std::string &eta,
       const std::string &btag_discr, const std::string &flavor,
       const std::string &jet_mask, const std::string &bjet_mask,
       const std::string &jet_veto_mask, const std::string &variation,
       const std::string &sf_output, const std::string &sf_file,
       const std::string &corr_algorithm);
ROOT::RDF::RNode pnet_wqcd_sf(ROOT::RDF::RNode df, const std::string &p4, 
                    const std::string &variation, const std::string &id_output,
                    const std::string &sf_file,
                    const std::string &wp,
                    const std::string &idAlgorithm);
} // namespace jet
namespace embedding {
ROOT::RDF::RNode
selection_trigger(ROOT::RDF::RNode df, const std::string &pt_1,
                  const std::string &eta_1, const std::string &pt_2,
                  const std::string &eta_2, const std::string &output,
                  const std::string &sf_file, const std::string &idAlgorithm);

ROOT::RDF::RNode selection_id(ROOT::RDF::RNode df, const std::string &pt,
                              const std::string &eta, const std::string &output,
                              const std::string &sf_file,
                              const std::string &idAlgorithm);
ROOT::RDF::RNode muon_sf(ROOT::RDF::RNode df, const std::string &pt,
                         const std::string &eta, const std::string &output,
                         const std::string &sf_file,
                         const std::string correctiontype,
                         const std::string &idAlgorithm,
                         const float &extrapolation_factor = 1.0);
ROOT::RDF::RNode electron_sf(ROOT::RDF::RNode df, const std::string &pt,
                             const std::string &eta, const std::string &output,
                             const std::string &sf_file,
                             const std::string correctiontype,
                             const std::string &idAlgorithm,
                             const float &extrapolation_factor = 1.0);
} // namespace embedding
} // namespace scalefactor
#endif /* GUARD_SCALEFACTORS_H */